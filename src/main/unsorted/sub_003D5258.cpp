// file: src/main/unsorted/sub_003D5258__0x003D5258.cpp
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
//! 0x003D5258 sub_003D5258
struct Unk_FirstFlags { u8 pad_0[6]; u16 unk_6; void Set(u16 value) { unk_6 = value; } };
struct Unk_FirstField { u8 pad_0[0x20]; void* unk_20; void* unk_24; u8 pad_28[8]; u8 unk_30; u8 pad_31[0xEF]; Unk_FirstFlags unk_120; };
struct Unk_FirstWork {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_FirstField* field;
    void* unk_20;
    u8 pad_24[0x1C];
    void* unk_40;
};
struct Unk_FirstEvent { u8 pad_0[0x18]; u32 unk_18; u32 unk_1C; };
class Unk_Fader {
public:
    virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4(); virtual void Vf5();
    virtual void Start(u32, u32, u32);
};
extern "C" {
bool sub_003D5954(Unk_FirstWork*, u32*, u8, u32);
void sub_003D5CC8(Unk_FirstWork*, u32*, u32);
void sub_003F5B1C(void*);
void sub_003C7F5C(void*);
Unk_Fader* sub_0052B114(void*);
void sub_003F63EC(void*);
void sub_001E71D8(void*);
void sub_00437BF0(void*);
bool sub_003D5258(Unk_FirstEvent* event, Unk_FirstWork* work) {
    Unk_FirstField* scene = work->field;
    switch (event->unk_18) {
    case 0:
        if (!sub_003D5954(work, &event->unk_1C, scene->unk_30, 0)) {
            break;
        }
        sub_003D5CC8(work, &event->unk_1C, 0);
        work->field->unk_120.Set(3);
        sub_003F5B1C(work->field->unk_20);
        sub_003C7F5C(scene->unk_24);
        ++event->unk_18;
        break;
    case 1:
        sub_0052B114(work->unk_18)->Start(0, 0, 0);
        event->unk_18 = 3;
        break;
    case 3:
        sub_003F63EC(scene->unk_20);
        sub_001E71D8(work->unk_20);
        sub_00437BF0(work->unk_40);
        return true;
    }
    return false;
}
}
