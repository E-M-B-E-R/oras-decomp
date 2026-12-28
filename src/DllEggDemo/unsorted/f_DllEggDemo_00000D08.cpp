// file: src/main/unsorted/f_DllEggDemo_00000D08__DllEggDemo_0x00000D08.cpp
#include "types.h"
// All names are guesses.
//! DllEggDemo:0x00000D08 f_DllEggDemo_00000D08 set=fpreg
class Unk_Owned { public: virtual ~Unk_Owned(); };
class t_DllEggDemo_000003B8 { public: ~t_DllEggDemo_000003B8(); u32 unk_0; };
struct Unk_DemoScene {
    u8 pad_0[4]; Unk_Owned* unk_4; void* unk_8; Unk_Owned* unk_C; Unk_Owned* unk_10; t_DllEggDemo_000003B8* unk_14;
    Unk_Owned* unk_18; u8 pad_1C[0x18]; void* unk_34; Unk_Owned* unk_38[2];
};
extern "C" {
void f_DllEggDemo_00000398(void*, u32);
void f_DllEggDemo_000003A0();
void f_DllEggDemo_000003A8(void*, u32);
void f_DllEggDemo_00000340(void*, u32, void*);
void f_DllEggDemo_000003B0(void*);
void f_DllEggDemo_000003C0(void*);
void f_DllEggDemo_000003C8(void*);
void f_DllEggDemo_000003D0(void*);
void f_DllEggDemo_000003D8(void*);
void f_DllEggDemo_000003E0(void*);
void f_DllEggDemo_000003E8(void*);
void f_DllEggDemo_000003F0(void*);
void f_DllEggDemo_000003F8(void*);
void f_DllEggDemo_00000400(void*);
void f_DllEggDemo_00000408(void*);
void f_DllEggDemo_00000410();
}
extern "C" Unk_DemoScene* f_DllEggDemo_00000D08(Unk_DemoScene* me) {
    for (s32 i = 0; i < 2; i++) {
        delete me->unk_38[i];
    }
    f_DllEggDemo_00000398(me->unk_18, 1);
    delete me->unk_18;
    f_DllEggDemo_000003A0();
    f_DllEggDemo_000003A8(me->unk_4, 1);
    delete me->unk_4;
    f_DllEggDemo_00000340(me->unk_10, 1, me->unk_34);
    f_DllEggDemo_000003B0(me->unk_14);
    delete me->unk_14;
    f_DllEggDemo_000003C0(me->unk_10);
    f_DllEggDemo_000003C8(me->unk_10);
    f_DllEggDemo_000003D0(me->unk_10);
    f_DllEggDemo_000003D8(me->unk_10);
    f_DllEggDemo_000003E0(me->unk_10);
    delete me->unk_10;
    f_DllEggDemo_000003E8(me->unk_C);
    f_DllEggDemo_000003F0(me->unk_C);
    f_DllEggDemo_000003F8(me->unk_C);
    f_DllEggDemo_00000400(me->unk_C);
    delete me->unk_C;
    f_DllEggDemo_00000408(me->unk_8);
    f_DllEggDemo_00000410();
    return me;
}
