// file: src/main/unsorted/sub_0034D0F0__0x0034D0F0.cpp
#include "types.h"
// All struct and member names are guesses.

struct Unk_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* Alloc(u32 size, u32 align);
    virtual void Free(void* memory);
};
inline void* operator new(__typeof__(sizeof(0)), Unk_Allocator* allocator, u32 size) {
    return allocator->Alloc(size, 4);
}

//! 0x0034D0F0 sub_0034D0F0
struct Unk_Input {
    u32 unk_0;
    void* flags;
};
extern "C" u32 sub_004C7F50(void* flags, u32 mask);
extern "C" u32 sub_0034D320(Unk_Input* self, u32 kind);
extern "C" s32 sub_0034D0F0(Unk_Input* self) {
    if (sub_004C7F50(self->flags, 4)) {
        if (!sub_0034D320(self, 0)) {
            return -8;
        }
    } else if (sub_004C7F50(self->flags, 8)) {
        if (!sub_0034D320(self, 1)) {
            return -7;
        }
    } else if (sub_004C7F50(self->flags, 1)) {
        if (!sub_0034D320(self, 2)) {
            return -6;
        }
    } else if (sub_004C7F50(self->flags, 2)) {
        if (!sub_0034D320(self, 3)) {
            return -5;
        }
    } else {
        return -1;
    }
    return -3;
}
