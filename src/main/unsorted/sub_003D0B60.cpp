// file: src/main/unsorted/sub_003D0B60__0x003D0B60.cpp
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
//! 0x003D0B60 sub_003D0B60
class t_001ED83C;
struct Unk_Heap;
struct Unk_CupWork { u8 pad_0[0x1C]; u8** unk_1C; };
struct Unk_CupEvent {
    u8 pad_0[0x18];
    Unk_Heap* unk_18;
    u8 pad_1C[0x8C];
    void* unk_A8;
    u32 unk_AC;
    void* unk_B0;
    void* unk_B4;
    void* unk_B8;
};
extern "C" {
void sub_0044CB38(u32, u32);
void* sub_001235A8(u32 size, Unk_Heap* heap);
void* sub_0044B1D0(void*);
void* sub_001ED83C(void*, Unk_Heap*, Unk_CupWork*);
void* sub_00465E58(void*, Unk_Heap*);
void sub_003B5FC0(void*);
void* sub_0045B994(void*, u32);
void sub_001E8798(void*, void*);
u32 sub_0033A2A8(u32);
u32 sub_003D0B60(Unk_CupEvent* event, Unk_CupWork* work) {
    sub_0044CB38(0x1007C, 0);
    void* made = sub_001235A8(0x7DC, event->unk_18);
    if (made != 0) {
        made = sub_0044B1D0(made);
    }
    event->unk_B8 = made;
    made = sub_001235A8(0x24, event->unk_18);
    if (made != 0) {
        made = sub_001ED83C(made, event->unk_18, work);
    }
    event->unk_B4 = made;
    u8** save = work->unk_1C;
    event->unk_A8 = sub_00465E58(*save + 0x3994, event->unk_18);
    sub_003B5FC0(event->unk_A8);
    void* team = sub_0045B994(*save + 0x171BC, 1);
    if (team != 0) {
        sub_001E8798(team, event->unk_B0);
    }
    return sub_0033A2A8(1);
}
}
