// file: src/main/unsorted/sub_004034F4__0x004034F4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x004034F4 sub_004034F4
extern "C" void sub_0014EA9C(u32, u32, u32);
union Unk_Key {
    u32 raw;
    struct { u32 low : 12; u32 number : 5; u32 middle : 7; u32 kind : 8; };
};
static inline u32 GetKind(Unk_Key key) { return key.kind; }
static inline bool IsNone(u32 raw, u32 kind) { return raw == 0xFFFFFFFF || kind == 0xFF; }
extern "C" u32 sub_004034F4(Unk_Key key) {
    if (!IsNone(key.raw, GetKind(key))) {
        return key.middle;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
