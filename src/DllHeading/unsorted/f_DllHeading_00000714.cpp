// file: src/main/unsorted/f_DllHeading_00000714__DllHeading_0x00000714.cpp
// The same code as DllHeading:0x00000700, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllHeading:0x00000714 f_DllHeading_00000714 set=fpreg
struct Unk_Four { f32 value[4]; };
extern "C" const Unk_Four data_DllHeading_00014FDC;
extern "C" void f_DllHeading_00000714(Unk_Four* out) { *out = data_DllHeading_00014FDC; }
