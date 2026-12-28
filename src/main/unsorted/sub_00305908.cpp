// file: src/main/unsorted/sub_00305908__0x00305908.cpp
// The same shape as 0x002FC430 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00305908 sub_00305908
struct Unk_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* Allocate(u32 size, u32 align);
};
struct t_005DB9D0 {
    t_005DB9D0(Unk_Allocator* allocator) : m_allocator(allocator) {}
    static void* operator new(unsigned int size, Unk_Allocator* allocator) throw() { return allocator->Allocate(size, 4); }
    virtual void vf0();
    Unk_Allocator* m_allocator;
};
extern "C" t_005DB9D0* sub_00305908(void*, Unk_Allocator* allocator) {
    return new (allocator) t_005DB9D0(allocator);
}
