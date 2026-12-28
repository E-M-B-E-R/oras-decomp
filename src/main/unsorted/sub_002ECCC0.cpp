// file: src/main/unsorted/sub_002ECCC0__0x002ECCC0.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x002ECCC0 sub_002ECCC0
struct Unk_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* Allocate(u32 size, u32 align);
};
namespace nw { namespace gfx {
class MeshRenderer {
public:
    MeshRenderer(::Unk_Allocator* allocator) : m_allocator(allocator), unk_8(0) {}
    static void* operator new(unsigned int size, ::Unk_Allocator* allocator) throw() { return allocator->Allocate(size, 4); }
    virtual void vf0();
    ::Unk_Allocator* m_allocator;
    u32 unk_8;
};
}}
extern "C" nw::gfx::MeshRenderer* sub_002ECCC0(Unk_Allocator* allocator) {
    return new (allocator) nw::gfx::MeshRenderer(allocator);
}
