// file: src/main/unsorted/sub_003B10EC__0x003B10EC.cpp
// The same shape as 0x0037158C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003B10EC sub_003B10EC
struct Unk_Globals { u8 pad_0[0x40]; void* system; };
extern "C" Unk_Globals data_00617A04;
extern "C" void sub_004D07BC(void*, u32, u32, u32);
static void Call(Unk_Globals* g, u32 a1, u32 a0, u32 a2) { sub_004D07BC(g->system, a0, a1, a2); }
extern "C" void sub_003B10EC(u32 a0, u32 a1, u32 a2) { Call(&data_00617A04, a1, a0, a2); }
