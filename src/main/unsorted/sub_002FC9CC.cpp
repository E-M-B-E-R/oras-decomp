// file: src/main/unsorted/sub_002FC9CC__0x002FC9CC.cpp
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

//! 0x002FC9CC sub_002FC9CC
class t_005DB824 {
public:
    Unk_Allocator* m_allocator;
    t_005DB824(Unk_Allocator* allocator) : m_allocator(allocator) {}
    virtual void vf0();
};
extern "C" void* sub_002FC9CC(Unk_Allocator* allocator) {
    return new (allocator, sizeof(t_005DB824)) t_005DB824(allocator);
}
