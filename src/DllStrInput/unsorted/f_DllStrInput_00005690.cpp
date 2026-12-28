// file: src/main/unsorted/f_DllStrInput_00005690__DllStrInput_0x00005690.cpp
#include "types.h"
//! DllStrInput:0x00005690 f_DllStrInput_00005690
struct Unk_StrInputText {
    u32 unk_0;
    void* unk_4;
};
extern "C" {
void f_DllStrInput_00000218(void* window, u32 set, u32 file, u32 line, u32 speed);
void f_DllStrInput_000004E0(void* window, u32 set, u32 file, u32 line, u32 speed);
void f_DllStrInput_00000398(void* window, u32 slot, u16 value);
void f_DllStrInput_00000188(u32, u32, u32);
}
extern "C" void f_DllStrInput_00005690(Unk_StrInputText* text, u32 message, u32 value, u32 speed) {
    switch (message) {
    case 0:
        f_DllStrInput_00000218(text->unk_4, 0, 0x330, 0, speed);
        break;
    case 1:
        f_DllStrInput_00000398(text->unk_4, 0, value);
        f_DllStrInput_000004E0(text->unk_4, 0, 0x330, 1, speed);
        break;
    case 2:
        f_DllStrInput_00000218(text->unk_4, 0, 0x330, 2, speed);
        break;
    case 3:
        f_DllStrInput_00000218(text->unk_4, 0, 0x330, 3, speed);
        break;
    case 4:
        f_DllStrInput_00000218(text->unk_4, 0, 0x330, 5, speed);
        break;
    case 5:
        f_DllStrInput_00000218(text->unk_4, 0, 0x330, 4, speed);
        break;
    case 6:
        f_DllStrInput_00000218(text->unk_4, 0, 0x330, 6, speed);
        break;
    case 7:
        f_DllStrInput_00000218(text->unk_4, 0, 0x330, 0x1b, speed);
        break;
    case 8:
        f_DllStrInput_000004E0(text->unk_4, 0, 0x330, 7, speed);
        break;
    case 9:
    case 10:
    case 11:
        f_DllStrInput_00000218(text->unk_4, 0, 0x330, 8, speed);
        break;
    case 12:
        f_DllStrInput_00000218(text->unk_4, 0, 0x330, 9, speed);
        break;
    case 13:
        f_DllStrInput_000004E0(text->unk_4, 0, 0x330, 0xa, speed);
        break;
    case 14:
        f_DllStrInput_000004E0(text->unk_4, 0, 0x330, 0xb, speed);
        break;
    case 15:
        f_DllStrInput_00000218(text->unk_4, 0, 0x330, 0xc, speed);
        break;
    case 16:
        f_DllStrInput_00000218(text->unk_4, 0, 0x330, 0xd, speed);
        break;
    default:
        f_DllStrInput_00000188(0, 0, 0);
        break;
    }
}
