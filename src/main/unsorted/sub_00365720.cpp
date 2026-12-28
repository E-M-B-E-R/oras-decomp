// file: src/main/unsorted/sub_00365720__0x00365720.cpp
#include "types.h"
// All struct and member names are guesses.

//! 0x00365720 sub_00365720 set=fpreg
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Holder {
    void* target;
    void* Get() { if (target == 0) { sub_0014EA9C(0, 0, 0); } return target; }
};
extern "C" void sub_00139A34(u32, u32, void*);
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
extern "C" void sub_00365720(Unk_Holder* self, void* item, u32 kind, u32 value, u32 count) {
    void* target = self->Get();
    sub_00139A34(value, count, target);
    Draw(item, kind, target);
}
