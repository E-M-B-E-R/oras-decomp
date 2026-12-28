// file: src/main/unsorted/sub_0044BDD8__0x0044BDD8.cpp
// The same shape as 0x0044BDB0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0044BDD8 sub_0044BDD8
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" bool sub_0044BDD8(void* self, const u8* kind) {
    if (*kind != 0xD) {
        sub_0014EA9C(0, 0, 0);
    }
    return true;
}
