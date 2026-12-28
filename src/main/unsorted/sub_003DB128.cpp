// file: src/main/unsorted/sub_003DB128__0x003DB128.cpp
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
//! 0x003DB128 sub_003DB128
struct Unk_Music { u8 pad_0[0x148]; s32 unk_148; };
extern "C" s32 sub_004DC018(Unk_Music*);
struct Unk_Sys { u8 pad_0[0xC]; Unk_Music* unk_C; };
struct Unk_Hero { u8 pad_0[0x174]; void* unk_174; };
struct Unk_CallField { u8 pad_0[0x28]; u32 unk_28; u8 pad_2C[0x158]; void* unk_184; u32 unk_188; void* unk_18C; };
struct Unk_CallKind { u8 pad_0[0x1C]; u8 unk_1C; };
struct Unk_CallWork { u8 pad_0[0x1C]; Unk_CallField* unk_1C; u8 pad_20[0xC]; Unk_CallKind* unk_2C; u8 pad_30[0x18]; Unk_Hero* unk_48; };
struct Unk_CallSetup { u8 pad_0[0xA8]; u32 unk_A8; };
struct Unk_CallEvent { u8 pad_0[0x20]; Unk_CallSetup* unk_20; u8 pad_24[0x258]; u32 unk_27C; u32 unk_280; s32 unk_284; u32 unk_288; u32 unk_28C; };
extern "C" {
void sub_0019C490(void*, u32);
void sub_0019C448(void*);
Unk_Sys* sub_0019C360(void*);
void sub_00402CF0(void*, s32);
void sub_004025C4(void*, void*);
void sub_001E0518(void*);
void sub_003DB128(Unk_CallEvent* event, Unk_CallWork* work) {
    Unk_Hero* hero = work->unk_48;
    s32 music = -1;
    if (event->unk_28C == 0) {
        event->unk_28C = work->unk_1C->unk_28;
    }
    if (hero != 0) {
        if (hero->unk_174 != 0) {
            sub_0019C490(hero->unk_174, 1);
        }
        sub_0019C448(hero);
        music = event->unk_284;
        if (music == 0xFF) {
            music = sub_004DC018(sub_0019C360(work->unk_48)->unk_C);
        }
    }
    sub_00402CF0(work->unk_1C->unk_184, music);
    sub_004025C4(work->unk_1C->unk_18C, hero);
    if (event->unk_27C & 2) {
        sub_001E0518(event->unk_20);
    }
    u8 kind = work->unk_2C->unk_1C;
    if (kind == 7 || kind == 8) {
        event->unk_20->unk_A8 |= 0x40000;
    }
}
}
