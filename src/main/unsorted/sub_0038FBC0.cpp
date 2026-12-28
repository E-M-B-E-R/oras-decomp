// file: src/main/unsorted/sub_0038FBC0__0x0038FBC0.cpp
// The same code as 0x0038C1E4, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0038FBC0 sub_0038FBC0
extern "C" void* sub_0038AB6C(void* self, void* source, s32* at, u8* kind);
extern "C" void sub_0038FC0C(void* self, void* item, u8 kind, s32 at);
extern "C" void sub_0038FBC0(void* self, void* source) {
    s32 at = -1;
    u8 kind = 0;
    void* item = sub_0038AB6C(self, source, &at, &kind);
    if (item != 0) {
        sub_0038FC0C(self, item, kind, at);
    }
}
