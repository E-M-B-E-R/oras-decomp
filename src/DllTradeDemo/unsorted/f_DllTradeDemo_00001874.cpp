// file: src/main/unsorted/f_DllTradeDemo_00001874__DllTradeDemo_0x00001874.cpp
// The same code as DllEggDemo:0x000014FC, for other callees and data; type and field names are guesses.
#include "types.h"
struct Unk_EggProc { u8 pad_0[0x24]; void* unk_24; };
//! DllTradeDemo:0x00001874 f_DllTradeDemo_00001874
extern "C" u32 f_DllTradeDemo_00000748(void*);
extern "C" void f_DllTradeDemo_000002D0(u32, u32, u32);
extern "C" u32 f_DllTradeDemo_00001874(Unk_EggProc* self) {
    u32 result = f_DllTradeDemo_00000748(self->unk_24);
    if (result != 0 && result != 1) {
        f_DllTradeDemo_000002D0(0, 0, 0);
        result = 1;
    }
    return result;
}
