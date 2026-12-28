// file: src/main/unsorted/sub_0011F074__0x0011F074.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0011F074 sub_0011F074
struct Unk_System { u8 pad_0[0x6C]; void (*report)(const char* text); };
extern Unk_System data_006173F0;
extern const char data_005A55FC[];
extern "C" void sub_0011F074() {
    while (true) {
        if (data_006173F0.report != 0) {
            data_006173F0.report(data_005A55FC);
        }
    }
}
