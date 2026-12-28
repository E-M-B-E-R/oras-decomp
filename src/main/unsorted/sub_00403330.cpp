// file: src/main/unsorted/sub_00403330__0x00403330.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x00403330 sub_00403330
extern "C" void sub_0014EA9C(u32, u32, u32);
union Unk_Key {
    u32 raw;
    struct {
        u32 low : 12;
        u32 number : 5;
        u32 middle : 7;
        u32 kind : 8;
    };
};
static inline u32 GetKind(Unk_Key key) {
    return key.kind;
}
static inline bool IsNone(u32 raw, u32 kind) {
    return raw == 0xFFFFFFFF || kind == 0xFF;
}
extern "C" u32 sub_00403330(Unk_Key key) {
    if (!IsNone(key.raw, GetKind(key))) {
        return key.number;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
