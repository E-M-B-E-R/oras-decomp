// file: src/main/unsorted/sub_00304C74__0x00304C74.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x00304C74 sub_00304C74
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
struct t_005DB988 : public Unk_Base {
    t_005DB988(Unk_Allocator* allocator, u32 value) : Unk_Base(allocator), m_C(value) {}
    virtual void vf0();
    u32 m_C;
};
extern "C" t_005DB988* sub_00304C74(Unk_Allocator* allocator, u32 value) {
    return new (allocator->Alloc(sizeof(t_005DB988), 4)) t_005DB988(allocator, value);
}
