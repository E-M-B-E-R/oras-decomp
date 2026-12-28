// file: src/main/unsorted/f_DllContest_0000E3A0__DllContest_0x0000E3A0.cpp
// The same shape as DllStatus:0x000052C4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllContest:0x0000E3A0 f_DllContest_0000E3A0
struct Unk_Panel { u8 pad_0[0xCDC]; void* view; };
extern "C" void f_DllContest_00000238(void*, u32, u32);
extern "C" void f_DllContest_0000E3A0(Unk_Panel* self, u32 a1, u32 a2) { f_DllContest_00000238(self->view, a2, a1); }
