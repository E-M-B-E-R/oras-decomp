// file: src/main/unsorted/sub_003ECF40__0x003ECF40.cpp
#include "types.h"
// Every name that is not the game's is a guess.
class Unk_Owned { public: virtual ~Unk_Owned(); };
class Unk_3B68C0 { public: ~Unk_3B68C0(); u32 unk_0[6]; };
class t_001ED894 { public: ~t_001ED894(); u32 unk_0[9]; };
class t_00120D7C { public: ~t_00120D7C(); u32 unk_0; };
class t_003724A0 { public: ~t_003724A0(); u32 unk_0; };
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
namespace gamesystem {
class GameEvent { public: virtual ~GameEvent(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4(); virtual void Vf5(); virtual void Vf6(); virtual void Vf7(); virtual void Vf8(); u8 pad_4[0x14]; };
}
extern "C" {
}
//! 0x003ECF40 sub_003ECF40
struct Unk_NetWork { u8 pad_0[0x3C]; u32 unk_3C; };
struct Unk_NetEvent {
    u8 pad_0[0x1C];
    void* unk_1C;
    bool unk_20;
    u32 unk_24[0x86];
    Unk_NetWork* unk_23C;
    Unk_Owned* unk_240;
    t_001ED894* unk_244;
    Unk_Owned* unk_248;
};
extern "C" {
void sub_0042D2B4(void*);
void sub_001D7C0C(void*);
void sub_00139DA4(void*);
void sub_003ECF40(Unk_NetEvent* event) {
    SafeDelete(event->unk_240);
    if (event->unk_248 != 0) {
        sub_0042D2B4(event->unk_248);
        SafeDelete(event->unk_248);
    }
    if (event->unk_23C->unk_3C == 0) {
        SafeDelete(event->unk_244);
    }
    sub_001D7C0C(event->unk_24);
    if (event->unk_20) {
        sub_00139DA4(event->unk_1C);
        event->unk_1C = 0;
        event->unk_20 = false;
    }
}
}
