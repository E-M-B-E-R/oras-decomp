// file: src/main/unsorted/sub_00500DF8__0x00500DF8.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;


//! 0x00500DF8 sub_00500DF8
extern "C" void sub_00303E0C(void* object, void (*end)(void*), void* module);
extern u8 data_00100000[];
extern u8 data_0069506C[];
extern "C" void* sub_003BB214(void* object);
extern "C" void sub_003BB228(void* object);
extern "C" void sub_00500DF8() { sub_00303E0C(sub_003BB214(data_0069506C), sub_003BB228, data_00100000); }
