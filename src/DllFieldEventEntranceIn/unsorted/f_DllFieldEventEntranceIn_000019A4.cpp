// file: src/main/unsorted/f_DllFieldEventEntranceIn_000019A4__DllFieldEventEntranceIn_0x000019A4.cpp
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

//! DllFieldEventEntranceIn:0x000019A4 f_DllFieldEventEntranceIn_000019A4
struct Unk_EventManager { u8 pad_0[0xc]; void* unk_C; };
struct Unk_EventRequest { u16 unk_0; u8 unk_2; u8 unk_3; };
struct Unk_EntranceEvent { u8 pad_0[0x1c]; void* unk_1C; u8 pad_20[0x34]; u32 unk_54; Unk_EventRequest unk_58; u8 pad_5C[0x4]; u8 unk_60; };
extern "C" void f_DllFieldEventEntranceIn_000001B0(u32, u32, s32, u32);
extern "C" Unk_EventManager* f_DllFieldEventEntranceIn_000001B8(void*);
extern "C" void f_DllFieldEventEntranceIn_00000240(void*, Unk_EventRequest*, u32);
extern "C" bool f_DllFieldEventEntranceIn_00000250(void*);
extern "C" u32 f_DllFieldEventEntranceIn_000019A4(Unk_EntranceEvent* event) {
    void* data = f_DllFieldEventEntranceIn_000001B8(event->unk_1C)->unk_C;
    void* actor = data;
    switch (event->unk_54) {
    case 0:
        event->unk_60 = 0;
        event->unk_54 = 1;
    case 1:
        ++event->unk_60;
        if (event->unk_60 >= 4) {
            event->unk_54 = 2;
        }
        break;
    case 2:
        f_DllFieldEventEntranceIn_000001B0(0xA001D, 0, -1, 0);
        event->unk_58.unk_0 = 0xEF;
        event->unk_58.unk_2 = 0;
        event->unk_58.unk_3 = 1;
        f_DllFieldEventEntranceIn_00000240(actor, &event->unk_58, 1);
        ++event->unk_54;
        break;
    case 3:
        if (!f_DllFieldEventEntranceIn_00000250(data)) {
            break;
        }
        ++event->unk_54;
    case 4:
        return 2;
    }
    return 0;
}
