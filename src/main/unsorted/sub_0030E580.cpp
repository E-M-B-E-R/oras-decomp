// file: src/main/unsorted/sub_0030E580__0x0030E580.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0030E580 sub_0030E580
typedef void (*Unk_Handler)(u32* event);
struct Unk_Handlers { Unk_Handler first; Unk_Handler second; };
extern Unk_Handlers data_0062C27C;
extern "C" void sub_0030E580(u32** info) {
    u32* event = *info;
    switch (*event) {
    case 0x40000000:
        data_0062C27C.second(event);
        break;
    case 0x80000000:
        data_0062C27C.first(event);
        break;
    }
}
