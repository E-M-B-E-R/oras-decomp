// file: src/main/unsorted/f_DllKawaigari_00040520__DllKawaigari_0x00040520.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! DllKawaigari:0x00040520 f_DllKawaigari_00040520
struct Unk_Meter { u8 pad_0[0x1c]; f32 value; };
struct Unk_Globals { u8 pad_0[0x10]; Unk_Meter* meter; };
extern "C" Unk_Globals data_DllKawaigari_0010CD64;
extern "C" s32 f_DllKawaigari_00040520() { return (s32)data_DllKawaigari_0010CD64.meter->value; }
