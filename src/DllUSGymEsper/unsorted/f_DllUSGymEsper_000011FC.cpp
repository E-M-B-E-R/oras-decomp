// file: src/main/unsorted/f_DllUSGymEsper_000011FC__DllUSGymEsper_0x000011FC.cpp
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

//! DllUSGymEsper:0x000011FC f_DllUSGymEsper_000011FC
struct Unk_GymEsper { u8 pad_0[0xC]; Unk_Loader* unk_C; u32 unk_10; };
extern "C" void f_DllUSGymEsper_000002D0(Unk_Loader*, u32, u32);
extern "C" bool f_DllUSGymEsper_000002D8(Unk_Loader*);
extern "C" u32 f_DllUSGymEsper_000011FC(Unk_GymEsper* self) {
    switch (self->unk_10) {
    case 0:
        f_DllUSGymEsper_000002D0(self->unk_C, 0x105, 0);
        self->unk_10++;
        break;
    case 1:
        if (!f_DllUSGymEsper_000002D8(self->unk_C)) {
            break;
        }
        self->unk_10++;
        break;
    case 2:
        self->unk_10 = 3;
        return 1;
    case 3:
        return 1;
    }
    return 0;
}
