// file: src/main/unsorted/sub_00171334__0x00171334.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x00171334 sub_00171334 set=fpreg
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
struct Unk_User {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void Prepare(Unk_Shared* shared);
    u32 unk_4; Unk_Shared* shared;
};
extern "C" void sub_00171334(Unk_User* self, Unk_Shared* shared) {
    self->Prepare(shared);
    if (self->shared != 0) {
        self->shared->Release();
        self->shared = 0;
    }
    if (shared != 0) {
        self->shared = shared;
        shared->Hold();
    }
}
