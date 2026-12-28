// file: src/main/unsorted/_ZN3gfl3str7MsgDataC1EPKvjPNS0_8Unk_HeapEhj__0x0011EAF4.cpp
#include "types.h"
// every struct name and field name here is a guess
typedef unsigned long long u64;
//! 0x0011EAF4 _ZN3gfl3str7MsgDataC1EPKvjPNS0_8Unk_HeapEhj set=fpreg
extern "C" void* sub_0012BB30(void* heap, u32 size, u32 kind, u32 mode);
extern "C" void* sub_0011CA2C(void* memory, void* heap, const void* name, u32 mode);
namespace gfl {
namespace str {
struct Unk_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 GetKind();
};
static void* Allocate(s32 size, Unk_Heap* heap) {
    return sub_0012BB30(heap, size, heap->GetKind(), 1);
}
class MsgData {
public:
    MsgData(const void* name, u32 id, Unk_Heap* heap, u8 mode, u32 flags);
    virtual ~MsgData();
    Unk_Heap* m_heap;
    void* m_file;
    u8 m_mode;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
};
}
}
extern "C" void sub_0012B7DC(gfl::str::MsgData* self, u32 id, void* heap, u32 mode);
namespace gfl {
namespace str {
MsgData::MsgData(const void* name, u32 id, Unk_Heap* heap, u8 mode, u32 flags)
    : m_heap(heap), m_file(0), m_mode(mode), unk_10(0), unk_14(0), unk_18(0), unk_1C(0) {
    void* file = Allocate(0x78, heap);
    if (file != 0) {
        file = sub_0011CA2C(file, heap, name, flags);
    }
    m_file = file;
    sub_0012B7DC(this, id, heap, mode);
}
}
}
