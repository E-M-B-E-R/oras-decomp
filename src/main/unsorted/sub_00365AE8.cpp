// file: src/main/unsorted/sub_00365AE8__0x00365AE8.cpp
// The same code as 0x00365974, for other callees and data; type and field names are guesses.
#include "types.h"
extern "C" void sub_0014EA9C(u32, u32, u32);
//! 0x00365AE8 sub_00365AE8 set=fpreg
struct Unk_Holder {
    void* target;
    void* Get() { if (target == 0) { sub_0014EA9C(0, 0, 0); } return target; }
};
extern "C" void sub_003B0D1C(void*, u32);
extern "C" void* sub_004C8CE0(void*, u32);
extern "C" void sub_004195F4(void*, void*, s32);
static inline void Draw(void* item, u32 kind, void* target) {
    void* found = sub_004C8CE0(item, kind);
    if (found != 0) {
        sub_004195F4(found, target, -1);
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}
extern "C" void sub_00365AE8(Unk_Holder* self, void* item, u32 kind, u32 value) {
    void* target = self->Get();
    sub_003B0D1C(target, value);
    Draw(item, kind, target);
}
