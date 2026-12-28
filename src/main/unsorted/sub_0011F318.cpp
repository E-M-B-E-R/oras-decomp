// file: src/main/unsorted/_ZN10t_005DE844C1EPvh__0x0011F318.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0011F318 _ZN10t_005DE844C1EPvh set=fpreg
extern "C" u32* sub_00123574(u32 size, void* heap);
extern "C" void* sub_001235A8(u32 size, void* heap);
struct t_0012BF74 {
    t_0012BF74(void* heap);
    u32 unk_0[3];
    static void* operator new(unsigned int size, void* heap) throw() { return sub_001235A8(size, heap); }
};
class t_005DE844 {
public:
    t_005DE844(void* heap, u8 count);
    virtual ~t_005DE844();
    t_0012BF74** m_items;
    u8 m_count;
    u8 m_9;
};
t_005DE844::t_005DE844(void* heap, u8 count) : m_items(0), m_count(count), m_9(0) {
    m_items = reinterpret_cast<t_0012BF74**>(sub_00123574(count * sizeof(void*), heap));
    for (u32 i = 0; i < count; i++) {
        m_items[i] = new (heap) t_0012BF74(heap);
    }
}
