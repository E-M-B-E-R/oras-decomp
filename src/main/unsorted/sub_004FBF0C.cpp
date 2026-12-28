// file: src/main/unsorted/sub_004FBF0C__0x004FBF0C.cpp
// The same code as 0x004F9164, for other callees and data; type and field names are guesses.
#include "types.h"

typedef unsigned long long u64;
//! 0x004FBF0C sub_004FBF0C

extern u64 data_0062B4E0;
extern u64 data_0062B4E8;
static void SetNever(u64* time) { *time = 0xFFFFFFFFFFFFFFFFULL; }
static u64* Clear(u64* time) { *time = 0; return time; }
extern "C" void sub_004FBF0C() {
    SetNever(&data_0062B4E0);
    Clear(&data_0062B4E8);
}
