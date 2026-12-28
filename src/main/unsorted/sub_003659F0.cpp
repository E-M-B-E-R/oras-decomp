// file: src/main/unsorted/sub_003659F0__0x003659F0.cpp
#include "types.h"
// All struct and member names are guesses.

//! 0x003659F0 sub_003659F0 set=fpreg
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Holder {
    void* target;
    void* Get() { if (target == 0) { sub_0014EA9C(0, 0, 0); } return target; }
};
extern "C" void sub_003B5C54(u32, void*);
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
extern "C" void sub_003659F0(Unk_Holder* self, void* item, u32 kind, u32 value) {
    void* target = self->Get();
    sub_003B5C54(value, target);
    Draw(item, kind, target);
}
