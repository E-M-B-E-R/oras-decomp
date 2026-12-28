// file: src/main/unsorted/sub_00540F6C__0x00540F6C.cpp
#include "types.h"

// The names of all structs and fields here are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

//! 0x00540F6C sub_00540F6C set=fpreg
inline void* operator new(__typeof__(sizeof(0)), void* p) throw() { return p; }
class Unk_Allocator {
public:
    virtual void v0();
    virtual void v1();
    virtual void* Alloc(u32 size, u32 align);
    virtual void Free(void* block);
};
struct Unk_MoveArray {
    Unk_Allocator* allocator;
    u32* begin;
    u32* end;
    u32 flags;

    s32 Capacity() const { return flags & 0x3FFFFFFF; }
    s32 Size() const { return end - begin; }
    void SetCapacity(s32 capacity) { flags = (flags & 0xC0000000) | capacity; }
};
static inline u32* CopyItems(u32* from, u32* last, u32* to) {
    for (; from != last; ++to, ++from) {
        new (to) u32(*from);
    }
    return to;
}
extern "C" bool sub_00540F6C(Unk_MoveArray* me, s32 capacity) {
    if (me->Capacity() >= capacity) {
        return true;
    }
    if (me->allocator == 0 || (me->flags & 0xC0000000) != 0x40000000) {
        return false;
    }
    u32* begin = static_cast<u32*>(me->allocator->Alloc(capacity * sizeof(u32), 32));
    if (begin == 0) {
        return false;
    }
    s32 count = 0;
    if (me->begin != me->end) {
        CopyItems(me->begin, me->end, begin);
        count = me->Size();
    }
    if (me->begin != 0) {
        me->allocator->Free(me->begin);
    }
    me->end = begin + count;
    me->begin = begin;
    me->SetCapacity(capacity);
    return true;
}
