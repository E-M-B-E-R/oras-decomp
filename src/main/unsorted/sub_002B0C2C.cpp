// file: src/main/unsorted/sub_002B0C2C__0x002B0C2C.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x002B0C2C sub_002B0C2C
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
    u32 start;
    u32 size;
    u32 unk_14;
    u32 offset;
};
struct Unk_View { u32 at; u32 size; Unk_Shared* shared; };
extern "C" Unk_View* sub_002B0C2C(Unk_View* self, Unk_Shared* shared) {
    shared->Hold();
    if (self->shared != 0) {
        self->shared->Release();
    }
    self->shared = shared;
    self->at = shared->start + shared->offset;
    self->size = shared->size;
    return self;
}
