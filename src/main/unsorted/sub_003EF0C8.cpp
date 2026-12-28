// file: src/main/unsorted/sub_003EF0C8__0x003EF0C8.cpp
#include "types.h"
// Every name that is not the game's is a guess.
class Unk_Owned { public: virtual void Vf0(); virtual ~Unk_Owned(); };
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
class GameEvent { public: virtual ~GameEvent(); u8 pad_4[0x14]; };
}
extern "C" {
}
//! 0x003EF0C8 sub_003EF0C8 set=fpreg
struct Unk_PauseEvent { u8 pad_0[0x18]; void* unk_18; u32 unk_1C; };
struct Unk_PauseWork { u8 pad_0[0x18]; void* unk_18; u8 pad_1C[0x2C]; void* unk_48; };
extern "C" {
void sub_0011F074(u32, u32, u32);
void* sub_0019BF60(void*);
void sub_003F5B1C(void*);
void sub_003F63EC(void*);
void sub_00108D40(void*, void*);
u32 sub_003EF0C8(Unk_PauseEvent* event, Unk_PauseWork* work) {
    void* model = work->unk_48;
    if (model == 0) {
        sub_0011F074(0, 0, 0);
    }
    if (event->unk_18 == 0) {
        sub_0011F074(0, 0, 0);
    }
    switch (event->unk_1C) {
    case 0: {
        void* events = work->unk_18;
        sub_003F5B1C(sub_0019BF60(model));
        sub_00108D40(events, event->unk_18);
        event->unk_1C = 1;
        return 0x21;
    }
    case 1:
        sub_003F63EC(sub_0019BF60(model));
        event->unk_1C = 2;
    case 2:
        return 1;
    default:
        sub_0011F074(0, 0, 0);
        break;
    }
    sub_0011F074(0, 0, 0);
    return 1;
}
}
