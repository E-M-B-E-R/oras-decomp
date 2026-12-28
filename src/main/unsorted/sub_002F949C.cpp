// file: src/main/unsorted/sub_002F949C__0x002F949C.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x002F949C sub_002F949C
struct Unk_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* Allocate(u32 size, u32 align);
};
namespace nw { namespace gfx {
class SceneTraverser {
public:
    SceneTraverser(::Unk_Allocator* allocator) : m_allocator(allocator), unk_8(0) {}
    static void* operator new(unsigned int size, ::Unk_Allocator* allocator) throw() { return allocator->Allocate(size, 4); }
    virtual void vf0();
    ::Unk_Allocator* m_allocator;
    u32 unk_8;
};
}}
extern "C" nw::gfx::SceneTraverser* sub_002F949C(void*, Unk_Allocator* allocator) {
    return new (allocator) nw::gfx::SceneTraverser(allocator);
}
