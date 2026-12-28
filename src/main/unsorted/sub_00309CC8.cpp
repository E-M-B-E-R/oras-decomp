// file: src/main/unsorted/sub_00309CC8__0x00309CC8.cpp
// The same shape as 0x002FC9CC with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* Alloc(u32 size, u32 align);
    virtual void Free(void* memory);
};
inline void* operator new(__typeof__(sizeof(0)), Unk_Allocator* allocator, u32 size) {
    return allocator->Alloc(size, 4);
}
//! 0x00309CC8 sub_00309CC8
class t_005DBAE0 {
public:
    Unk_Allocator* m_allocator;
    t_005DBAE0(Unk_Allocator* allocator) : m_allocator(allocator) {}
    virtual void vf0();
};
extern "C" void* sub_00309CC8(Unk_Allocator* allocator) {
    return new (allocator, sizeof(t_005DBAE0)) t_005DBAE0(allocator);
}
