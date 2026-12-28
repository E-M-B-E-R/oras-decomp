// file: src/main/unsorted/f_DllFieldEventPokeRideAction_00000528__DllFieldEventPokeRideAction_0x00000528.cpp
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

//! DllFieldEventPokeRideAction:0x00000528 f_DllFieldEventPokeRideAction_00000528 set=fpreg
struct Unk_Shader { u32 unk_0[16]; };
struct Unk_Anim { u32 unk_0[9]; };
struct Unk_RideScene { u8 pad_0[0x34]; void* unk_34; };
struct Unk_Ride { u8 pad_0[0x1C]; Unk_RideScene* unk_1C; void* unk_20; u8 pad_24[8]; u8 unk_2C; u8 unk_2D; u8 unk_2E; u8 pad_2F[9]; Unk_Object* unk_38; Unk_Object* unk_3C; void* unk_40; u32 unk_44; Unk_Shader unk_48[6]; Unk_Anim unk_1C8[5]; u32 unk_27C[2]; u32 unk_284; };
extern "C" void f_DllFieldEventPokeRideAction_000001F8(void*, u32*);
extern "C" void f_DllFieldEventPokeRideAction_00000200(u32*);
extern "C" void f_DllFieldEventPokeRideAction_00000208(Unk_Anim*);
extern "C" void f_DllFieldEventPokeRideAction_00000210(Unk_Shader*);
extern "C" void f_DllFieldEventPokeRideAction_00000218(void*);
extern "C" void f_DllFieldEventPokeRideAction_00000220(void*, u32);
static inline void LeaveScene(Unk_Ride* self) {
    if (self->unk_2E) {
        f_DllFieldEventPokeRideAction_000001F8(self->unk_1C->unk_34, &self->unk_284);
        self->unk_2E = 0;
    }
}
static inline void Release(Unk_Ride* self) {
        if (self->unk_2C) {
            LeaveScene(self);
            if (self->unk_2D) {
                f_DllFieldEventPokeRideAction_00000200(&self->unk_284);
                for (u32 i = 0; i < 5; i++) {
                    f_DllFieldEventPokeRideAction_00000208(&self->unk_1C8[i]);
                }
                for (u32 i = 0; i < 6; i++) {
                    f_DllFieldEventPokeRideAction_00000210(&self->unk_48[i]);
                }
                f_DllFieldEventPokeRideAction_00000218(self->unk_40);
            }
            self->unk_2D = 0;
            self->unk_2C = 0;
        }
}
extern "C" void f_DllFieldEventPokeRideAction_00000528(Unk_Ride* self) {
    if (self->unk_38 != 0) {
        Release(self);
        f_DllFieldEventPokeRideAction_00000220(self->unk_20, 0x97);
        delete self->unk_38;
        delete self->unk_3C;
        self->unk_38 = 0;
    }
}
