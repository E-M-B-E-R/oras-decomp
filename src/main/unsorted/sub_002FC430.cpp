// file: src/main/unsorted/sub_002FC430__0x002FC430.cpp
#include "types.h"
// All struct and member names are guesses.

//! 0x002FC430 sub_002FC430
struct Unk_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* Allocate(u32 size, u32 align);
};
struct t_005DB7D4 {
    t_005DB7D4(Unk_Allocator* allocator) : m_allocator(allocator) {}
    static void* operator new(unsigned int size, Unk_Allocator* allocator) throw() { return allocator->Allocate(size, 4); }
    virtual void vf0();
    Unk_Allocator* m_allocator;
};
extern "C" t_005DB7D4* sub_002FC430(void*, Unk_Allocator* allocator) {
    return new (allocator) t_005DB7D4(allocator);
}
