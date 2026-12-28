// file: src/main/unsorted/sub_0038C1E4__0x0038C1E4.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0038C1E4 sub_0038C1E4
extern "C" void* sub_0038AB6C(void* self, void* source, s32* at, u8* kind);
extern "C" void sub_0038FC0C(void* self, void* item, u8 kind, s32 at);
extern "C" void sub_0038C1E4(void* self, void* source) {
    s32 at = -1;
    u8 kind = 0;
    void* item = sub_0038AB6C(self, source, &at, &kind);
    if (item != 0) {
        sub_0038FC0C(self, item, kind, at);
    }
}
