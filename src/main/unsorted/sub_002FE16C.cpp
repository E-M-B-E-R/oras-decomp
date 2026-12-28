// file: src/main/unsorted/sub_002FE16C__0x002FE16C.cpp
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
//! 0x002FE16C sub_002FE16C
class t_005DB8FC {
public:
    Unk_Allocator* m_allocator;
    t_005DB8FC(Unk_Allocator* allocator) : m_allocator(allocator) {}
    virtual void vf0();
};
extern "C" void* sub_002FE16C(Unk_Allocator* allocator) {
    return new (allocator, sizeof(t_005DB8FC)) t_005DB8FC(allocator);
}
