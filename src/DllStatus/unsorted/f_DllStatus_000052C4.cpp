// file: src/main/unsorted/f_DllStatus_000052C4__DllStatus_0x000052C4.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! DllStatus:0x000052C4 f_DllStatus_000052C4
struct Unk_Panel { u8 pad_0[0x10]; void* view; };
extern "C" void f_DllStatus_000005B8(void*, u32, u32);
extern "C" void f_DllStatus_000052C4(Unk_Panel* self, u32 a1, u32 a2) { f_DllStatus_000005B8(self->view, a2, a1); }
