// file: src/main/unsorted/sub_0026CE00__0x0026CE00.cpp
// Type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
extern "C" {
struct Unk_Order { u8 at[4]; };
}

//! 0x0026CE00 sub_0026CE00 set=fpreg
static s32 Add(s32 by, s32* count) {
    s32 old;
    s32 now;
    s32 more = by;
    do {
        old = __ldrex(count);
        now = old + more;
    } while (__strex(now, count) != 0);
    return now;
}
struct Unk_Shared {
    virtual void vf0();
    virtual void vf1();
    bool End() {
        if (ended) {
            return false;
        }
        ended = true;
        return true;
    }
    void Release() {
        s32 left = Add(-1, &count);
        if (left == 0 && End()) {
            vf1();
        }
    }
    void Hold() { Add(1, &count); }
    s32 count;
    bool ended;
};
struct Unk_User { u8 pad_0[0x74]; Unk_Shared* shared; };
extern "C" void sub_0026CE00(Unk_User* self, Unk_Shared* shared) {
    if (self->shared != 0) {
        self->shared->Release();
        self->shared = 0;
    }
    if (shared != 0) {
        self->shared = shared;
        shared->Hold();
    }
}
