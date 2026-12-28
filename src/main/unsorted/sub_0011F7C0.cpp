// file: src/main/unsorted/_ZN10t_005DE8E0C1EPvh__0x0011F7C0.cpp
#include "types.h"
// All struct and member names are guesses.

//! 0x0011F7C0 _ZN10t_005DE8E0C1EPvh set=fpreg
extern "C" u32* sub_00123574(u32 size, void* heap);
extern "C" void* sub_001235A8(u32 size, void* heap);
struct t_0012C458 {
    t_0012C458(void* heap);
    u32 unk_0[3];
    static void* operator new(unsigned int size, void* heap) throw() { return sub_001235A8(size, heap); }
};
class t_005DE8E0 {
public:
    t_005DE8E0(void* heap, u8 count);
    virtual ~t_005DE8E0();
    t_0012C458** m_items;
    u8 m_count;
    u8 m_9;
};
t_005DE8E0::t_005DE8E0(void* heap, u8 count) : m_items(0), m_count(count), m_9(0) {
    m_items = reinterpret_cast<t_0012C458**>(sub_00123574(count * sizeof(void*), heap));
    for (u32 i = 0; i < count; i++) {
        m_items[i] = new (heap) t_0012C458(heap);
    }
}
