// file: src/main/unsorted/f_DllTownmap_0000A580__DllTownmap_0x0000A580.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.
//! DllTownmap:0x0000A580 f_DllTownmap_0000A580 set=fpreg
struct Unk_Map { u8 pad_0[0xB4]; f32 zoom; };
extern "C" bool f_DllTownmap_0000A580(const Unk_Map* me) { if (me->zoom == 1.0f) { return false; } return true; }
