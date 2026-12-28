// file: src/main/unsorted/sub_003F05DC__0x003F05DC.cpp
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
//! 0x003F05DC sub_003F05DC
struct Unk_ReadThread { u8 pad_0[0x28]; void* unk_28[10]; s32 unk_50; void* unk_54[10]; };
extern "C" {
void* sub_0012BAEC();
void* sub_0036F624(void*, void*, u32);
void sub_00123E88();
void sub_0036F75C(void*, void*, u32);
void sub_0014E3E4(void*);
void sub_003F05DC(Unk_ReadThread* thread) {
    void* loader = sub_0012BAEC();
    for (s32 i = 0; i < thread->unk_50; i++) {
        thread->unk_28[i] = sub_0036F624(loader, thread->unk_54[i], 1);
        sub_00123E88();
    }
    for (s32 i = 0; i < thread->unk_50; i++) {
        sub_0036F75C(loader, thread->unk_28[i], 0);
        sub_00123E88();
    }
    sub_0014E3E4(thread);
}
}
