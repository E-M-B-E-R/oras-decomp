// file: src/main/unsorted/sub_0037158C__0x0037158C.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x0037158C sub_0037158C
struct Unk_Globals { u8 pad_0[0xd0]; void* system; };
extern "C" Unk_Globals data_006173F0;
extern "C" void sub_00137FF4(void*, u32, u32, u32);
static void Call(Unk_Globals* g, u32 a1, u32 a0, u32 a2) { sub_00137FF4(g->system, a0, a1, a2); }
extern "C" void sub_0037158C(u32 a0, u32 a1, u32 a2) { Call(&data_006173F0, a1, a0, a2); }
