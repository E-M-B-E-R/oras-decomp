// file: src/main/unsorted/f_DllHeading_00000700__DllHeading_0x00000700.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! DllHeading:0x00000700 f_DllHeading_00000700 set=fpreg
struct Unk_Four { f32 value[4]; };
extern "C" const Unk_Four data_DllHeading_00014FCC;
extern "C" void f_DllHeading_00000700(Unk_Four* out) { *out = data_DllHeading_00014FCC; }
