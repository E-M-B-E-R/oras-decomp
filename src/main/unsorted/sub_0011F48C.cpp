// file: src/main/unsorted/_ZN3pml8personal20MegaEvolveTableCacheC1EPvj__0x0011F48C.cpp
#include "types.h"
// every struct name and field name here is a guess

typedef unsigned long long u64;

//! 0x0011F48C _ZN3pml8personal20MegaEvolveTableCacheC1EPvj set=fpreg
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" void* sub_00123574(u32 size, void* heap);
extern "C" void* sub_0012C034(void* memory, void* heap);
namespace pml {
namespace personal {
class MegaEvolveTableCache {
public:
    MegaEvolveTableCache(void* heap, u32 count);
    virtual ~MegaEvolveTableCache();
    void** m_items;
    u32 m_count;
    u32 unk_C;
};
MegaEvolveTableCache::MegaEvolveTableCache(void* heap, u32 count) : m_items(0), m_count(count), unk_C(0) {
    m_items = static_cast<void**>(sub_00123574(count * 4, heap));
    for (u32 i = 0; i < count; i++) {
        void* item = sub_001235A8(0xC, heap);
        if (item != 0) {
            item = sub_0012C034(item, heap);
        }
        m_items[i] = item;
    }
}
}
}
