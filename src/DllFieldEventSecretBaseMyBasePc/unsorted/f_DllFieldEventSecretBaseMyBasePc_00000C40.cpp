// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_00000C40__DllFieldEventSecretBaseMyBasePc_0x00000C40.cpp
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

//! DllFieldEventSecretBaseMyBasePc:0x00000C40 f_DllFieldEventSecretBaseMyBasePc_00000C40
struct Unk_Goods;
struct Unk_Layout { u8 pad_0[0x64]; Unk_Goods* unk_64; };
struct Unk_BasePc { u8 pad_0[0x74]; Unk_Layout* unk_74; };
struct Unk_State { u32 unk_0; Unk_BasePc* unk_4; };
typedef void (*Unk_Step)();
extern "C" void data_DllFieldEventSecretBaseMyBasePc_00002240();
extern "C" void data_DllFieldEventSecretBaseMyBasePc_00002158();
extern "C" s32 f_DllFieldEventSecretBaseMyBasePc_00000270(Unk_Goods*);
extern "C" s32 f_DllFieldEventSecretBaseMyBasePc_00000278(Unk_Goods*);
extern "C" Unk_Step f_DllFieldEventSecretBaseMyBasePc_00000C40(Unk_State* self) {
    Unk_Goods* goods = self->unk_4->unk_74->unk_64;
    if (f_DllFieldEventSecretBaseMyBasePc_00000270(goods) == 0) {
        return 0;
    }
    if (f_DllFieldEventSecretBaseMyBasePc_00000278(goods) == 1) {
        return data_DllFieldEventSecretBaseMyBasePc_00002240;
    }
    return data_DllFieldEventSecretBaseMyBasePc_00002158;
}
