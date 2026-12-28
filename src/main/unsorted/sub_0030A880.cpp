// file: src/main/unsorted/sub_0030A880__0x0030A880.cpp
// The same shape as 0x00305FE4 with other constants or offsets; type and field names are guesses.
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
//! 0x0030A880 sub_0030A880
class Unk_Updater {
public:
    Unk_Allocator* m_allocator;
    bool unk_8;
    bool unk_9;
    f32 unk_C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    Unk_Updater(Unk_Allocator* allocator)
        : m_allocator(allocator), unk_8(false), unk_9(false), unk_C(0.5f), unk_10(0.5f), unk_14(0.5f), unk_18(0.5f) {}
    virtual void vf0();
};
class t_005DBB3C : public Unk_Updater {
public:
    void* m_content;
    t_005DBB3C(Unk_Allocator* allocator, void* content) : Unk_Updater(allocator), m_content(content) {}
    virtual void vf0();
};
extern "C" void* sub_0030A880(Unk_Allocator* allocator, void* content) {
    return new (allocator, sizeof(t_005DBB3C)) t_005DBB3C(allocator, content);
}
