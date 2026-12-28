// file: src/main/unsorted/sub_002E2740__0x002E2740.cpp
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

//! 0x002E2740 sub_002E2740
struct Unk_Service {
    bool ready;
    u32 handle;
};
extern "C" Unk_Service data_0062AC2C;
extern "C" u32 sub_002E4090(u32* handle, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" s32 sub_002E2740(u32 a0, u32 a1, u32 a2, u32 a3) {
    if (!data_0062AC2C.ready) {
        return 0xC8A073F8;
    }
    u32 handle = data_0062AC2C.handle;
    u32 result = sub_002E4090(&handle, a0, a1, a2, a3);
    u32 failed = result >> 31;
    if (failed != 0) {
        return result;
    }
    return 0;
}
