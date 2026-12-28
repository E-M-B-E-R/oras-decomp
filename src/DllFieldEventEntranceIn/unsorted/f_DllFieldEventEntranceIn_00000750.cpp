// file: src/main/unsorted/f_DllFieldEventEntranceIn_00000750__DllFieldEventEntranceIn_0x00000750.cpp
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

//! DllFieldEventEntranceIn:0x00000750 f_DllFieldEventEntranceIn_00000750 set=fpreg
struct Unk_EntranceRow { f32 unk_0[6]; u16 unk_18; s8 unk_1A; u8 unk_1B; };
struct Unk_EntranceEvent { u8 pad_0[0x18]; u32 unk_18; u32 unk_1C; u8 unk_20; u8 unk_21; u8 unk_22; u8 unk_23; Unk_EntranceRow unk_24; };
typedef void (Unk_EntranceEvent::*Unk_EntranceStep)(void*);
extern "C" const Unk_EntranceRow data_DllFieldEventEntranceIn_00002034[];
extern "C" const Unk_EntranceStep data_DllFieldEventEntranceIn_00003D54[];
static inline u32 PickStep(Unk_EntranceEvent* self, u32 kind) {
    if (kind == 8) {
        return 2;
    }
    if (kind == 9) {
        return 5;
    }
    if (kind >= 0xC && kind <= 0xE) {
        return 1;
    }
    if (kind >= 0xF && kind <= 0x40) {
        u8 row = kind - 0xF;
        self->unk_23 = 1;
        self->unk_24 = data_DllFieldEventEntranceIn_00002034[row];
        if (self->unk_24.unk_1A == -1) {
            self->unk_23 = 0;
        }
        return kind < 0x36 ? 3 : 5;
    }
    if (kind > 0x40) {
        return 1;
    }
    return kind;
}
extern "C" u32 f_DllFieldEventEntranceIn_00000750(Unk_EntranceEvent* self, void* context) {
    switch (self->unk_18) {
    case 0: {
        u32 index = PickStep(self, self->unk_20);
        const Unk_EntranceStep& step = data_DllFieldEventEntranceIn_00003D54[index];
        (self->*step)(context);
        self->unk_18++;
        return 0x21;
    }
    case 1:
        return 1;
    }
    return 0;
}
