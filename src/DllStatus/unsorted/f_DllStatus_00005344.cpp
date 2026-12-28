// file: src/main/unsorted/f_DllStatus_00005344__DllStatus_0x00005344.cpp
// The same code as DllStatus:0x000052C4, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllStatus:0x00005344 f_DllStatus_00005344
struct Unk_Panel { u8 pad_0[0x10]; void* view; };
extern "C" void f_DllStatus_000005C0(void*, u32, u32);
extern "C" void f_DllStatus_00005344(Unk_Panel* self, u32 a1, u32 a2) { f_DllStatus_000005C0(self->view, a2, a1); }
