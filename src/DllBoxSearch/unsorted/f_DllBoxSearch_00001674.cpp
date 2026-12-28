// file: src/main/unsorted/f_DllBoxSearch_00001674__DllBoxSearch_0x00001674.cpp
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

//! DllBoxSearch:0x00001674 f_DllBoxSearch_00001674
struct Unk_SearchView { u8 pad_0[0x1C]; u8 unk_1C; };
struct Unk_Search { u8 pad_0[0x1C]; u32 unk_1C; u32 unk_20; u32 unk_24; Unk_SearchView* unk_28; };
extern "C" u32 f_DllBoxSearch_00000E34(Unk_Search*);
extern "C" u32 f_DllBoxSearch_00001674(Unk_Search* self) {
    switch (self->unk_24) {
    case 0:
        self->unk_28->unk_1C = 0;
        self->unk_24++;
        break;
    case 1:
        if (f_DllBoxSearch_00000E34(self)) {
            return self->unk_1C;
        }
        break;
    }
    return 1;
}
