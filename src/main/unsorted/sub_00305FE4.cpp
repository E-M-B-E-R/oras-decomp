// file: src/main/unsorted/sub_00305FE4__0x00305FE4.cpp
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

//! 0x00305FE4 sub_00305FE4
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
class t_005DB9E8 : public Unk_Updater {
public:
    void* m_content;
    t_005DB9E8(Unk_Allocator* allocator, void* content) : Unk_Updater(allocator), m_content(content) {}
    virtual void vf0();
};
extern "C" void* sub_00305FE4(Unk_Allocator* allocator, void* content) {
    return new (allocator, sizeof(t_005DB9E8)) t_005DB9E8(allocator, content);
}
