// file: src/main/unsorted/sub_003070B4__0x003070B4.cpp
// The same shape as 0x00304C74 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003070B4 sub_003070B4
struct Unk_Allocator {
    virtual void v0();
    virtual void v1();
    virtual void* Alloc(u32 size, u32 align);
};
inline void* operator new(u32 size, void* place) throw() { return place; }
struct Unk_Base {
    explicit Unk_Base(Unk_Allocator* allocator) : m_allocator(allocator), m_8(0) {}
    virtual void vf0();
    Unk_Allocator* m_allocator;
    u8 m_8;
};
struct t_005DBA48 : public Unk_Base {
    t_005DBA48(Unk_Allocator* allocator, u32 value) : Unk_Base(allocator), m_C(value) {}
    virtual void vf0();
    u32 m_C;
};
extern "C" t_005DBA48* sub_003070B4(Unk_Allocator* allocator, u32 value) {
    return new (allocator->Alloc(sizeof(t_005DBA48), 4)) t_005DBA48(allocator, value);
}
