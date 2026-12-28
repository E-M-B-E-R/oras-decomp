// file: src/main/unsorted/f_DllContestResult_00000CBC__DllContestResult_0x00000CBC.cpp
// The same shape as DllStatus:0x000052C4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllContestResult:0x00000CBC f_DllContestResult_00000CBC
struct Unk_Panel { u8 pad_0[0xCE8]; void* view; };
extern "C" void f_DllContestResult_00000248(void*, u32, u32);
extern "C" void f_DllContestResult_00000CBC(Unk_Panel* self, u32 a1, u32 a2) { f_DllContestResult_00000248(self->view, a2, a1); }
