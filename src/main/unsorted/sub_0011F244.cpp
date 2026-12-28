// file: src/main/unsorted/_ZN10t_005DE824C1EPvj__0x0011F244.cpp
#include "types.h"
// Class, field and struct names are guesses.

//! 0x0011F244 _ZN10t_005DE824C1EPvj set=fpreg
extern "C" u32* sub_00123574(u32 size, void* heap);
extern "C" void* sub_001235A8(u32 size, void* heap);
struct t_0012C088 {
    t_0012C088();
    u32 unk_0[0x67];
    static void* operator new(unsigned int size, void* heap) throw() { return sub_001235A8(size, heap); }
};
class t_005DE824 {
public:
    t_005DE824(void* heap, u32 count);
    virtual ~t_005DE824();
    t_0012C088** m_items;
    u8 m_count;
    u8 m_9;
};
t_005DE824::t_005DE824(void* heap, u32 count) : m_items(0), m_count(count), m_9(0) {
    m_items = reinterpret_cast<t_0012C088**>(sub_00123574(count * sizeof(void*), heap));
    for (u32 i = 0; i < count; i++) {
        m_items[i] = new (heap) t_0012C088();
    }
}
