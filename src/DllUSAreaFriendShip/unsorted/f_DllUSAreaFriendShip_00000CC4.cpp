// file: src/main/unsorted/f_DllUSAreaFriendShip_00000CC4__DllUSAreaFriendShip_0x00000CC4.cpp
#include "types.h"
// The struct and field names below are guesses.
class Unk_Object { public: virtual ~Unk_Object(); };
struct Unk_WorkMap { u32 unk_0; u32 unk_4; };
struct Unk_Work { u8 pad_0[0x12EC]; Unk_WorkMap unk_12EC; };
struct Unk_WorkHolder { Unk_Work* unk_0; };
struct Unk_GameWork { u8 pad_0[0x1C]; Unk_WorkHolder* unk_1C; };
struct Unk_FieldRoot { u8 pad_0[0x60]; Unk_GameWork* unk_60; u8 pad_64[0x8C]; u16 unk_F0; };
struct Unk_Loader;
struct Unk_Command { u32 unk_0[7]; };
struct Unk_Camera { u8 pad_0[0x34]; void* unk_34; };
struct Unk_Place { u8 pad_0[0xC]; void* unk_C; };

//! DllUSAreaFriendShip:0x00000CC4 f_DllUSAreaFriendShip_00000CC4 set=fpreg
class Unk_Model { public:
    virtual ~Unk_Model(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(u32); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35(); virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43(); virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47(); virtual void vf48(); virtual void vf49();
    virtual void vf50(); virtual void vf51(); virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(); virtual u32 vf61(u32);
};
struct Unk_DemoPart { Unk_Model* unk_0; u8 pad_4[0x34]; };
struct Unk_DemoTable { u32 unk_0; s32 unk_4; };
struct Unk_DemoCharacter { u32 unk_0; Unk_DemoPart* unk_4; u8 pad_8[0x10]; void* unk_18; Unk_DemoTable* unk_1C; u32 unk_20; u8 pad_24[0x1D]; u8 unk_41; };
extern "C" void f_DllUSAreaFriendShip_00001DBC(Unk_DemoCharacter*);
extern "C" void f_DllUSAreaFriendShip_00001CD0(Unk_DemoCharacter*);
extern "C" void f_DllUSAreaFriendShip_000001D8(void*, u32);
extern "C" void f_DllUSAreaFriendShip_00000CC4(Unk_DemoCharacter* self) {
    if (self->unk_20 != 0 && (self->unk_20 & 1) && !(self->unk_20 & 4) && (self->unk_20 & 2) && self->unk_4 != 0) {
        f_DllUSAreaFriendShip_00001DBC(self);
        f_DllUSAreaFriendShip_00001CD0(self);
        for (s32 i = 0; i < self->unk_1C->unk_4; i++) {
            if (self->unk_4[i].unk_0 != 0 && self->unk_4[i].unk_0->vf61(0)) {
                self->unk_20 = (self->unk_20 & ~2) | 4;
                self->unk_4[i].unk_0->vf18(0);
                f_DllUSAreaFriendShip_000001D8(self->unk_18, self->unk_41);
            }
        }
    }
}
