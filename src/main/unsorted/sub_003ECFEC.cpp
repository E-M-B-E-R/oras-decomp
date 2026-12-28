// file: src/main/unsorted/sub_003ECFEC.cpp
#include "types.h"

// Names and layouts are guesses; offsets are from the binary.
class Unk_Heap;

void *sub_001235A8(u32 size, Unk_Heap *heap);
Unk_Heap *sub_0012BCA4(u32 id);

inline void *operator new(unsigned int size, Unk_Heap *heap) throw()
{
    return sub_001235A8(size, heap);
}

// object made with its constructor at code.bin 0x001ED83C
class t_001ED83C {
public:
    t_001ED83C(Unk_Heap *heap, u32 arg);
    u8 pad[0x24];
};

struct Unk_3ECFEC_Owner {
    u8 pad_00[0x3C];
    t_001ED83C *m_3C;
};

struct Unk_3ECFEC_Call {
    u8 pad_000[0x23C];
    Unk_3ECFEC_Owner *m_23C;
    u8 pad_240[4];
    t_001ED83C *m_244;
};

//! 0x003ECFEC sub_003ECFEC
void sub_003ECFEC(Unk_3ECFEC_Call *self, u32 arg)
{
    Unk_Heap *heap = sub_0012BCA4(8);
    t_001ED83C *p = self->m_23C->m_3C;
    if (p == 0) {
        p = new (heap) t_001ED83C(heap, arg);
    }
    self->m_244 = p;
}
