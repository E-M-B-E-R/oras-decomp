// file: src/main/unsorted/f_DllTradeDemo_000018C8__DllTradeDemo_0x000018C8.cpp
// The same code as DllEggDemo:0x00001568, for other callees and data; type and field names are guesses.
#include "types.h"
struct Unk_Program { u8 pad_0[0x14]; u32 unk_14; };
struct Unk_ProgramWork { u32 unk_0; u32 unk_4; u32 unk_8; };
struct Unk_ProgramProc { u8 pad_0[0x24]; Unk_ProgramWork* unk_24; };
//! DllTradeDemo:0x000018C8 f_DllTradeDemo_000018C8
extern "C" u32 f_DllTradeDemo_00000508();
extern "C" void f_DllTradeDemo_00000510(u32, f32);
extern "C" u32 f_DllTradeDemo_000018C8(Unk_ProgramProc* self, Unk_Program* program) {
    Unk_ProgramWork* work = self->unk_24;
    u32 heap = program->unk_14;
    work->unk_4 = heap;
    work->unk_8 = f_DllTradeDemo_00000508();
    f_DllTradeDemo_00000510(work->unk_4, 0.0f);
    return 1;
}
