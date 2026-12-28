// file: src/main/unsorted/sub_003EDEDC.cpp
#include "types.h"

// Names and layouts are guesses; offsets are from the binary.
class Unk_Heap;
class Unk_EventManager;

void *sub_001235A8(u32 size, Unk_Heap *heap);
Unk_Heap *sub_0012BC9C(Unk_EventManager *mgr);

inline void *operator new(unsigned int size, Unk_Heap *heap) throw()
{
    return sub_001235A8(size, heap);
}

// the event this one starts; its constructor is reached at code.bin 0x0019C518
class t_0019C518 {
public:
    t_0019C518(Unk_Heap *heap);
    u8 pad[0x94];
};

void sub_00108D40(Unk_EventManager *mgr, t_0019C518 *ev);

struct Unk_3EDEDC_Sys {
    u8 pad[0xAA0];
    u32 m_AA0;
};
Unk_3EDEDC_Sys *sub_0019BF58(u32);
u32 sub_0019C360(u32);
void sub_0019C520(t_0019C518 *ev, u32, u32);

struct Unk_3EDEDC_Work {
    u8 pad_00[0x18];
    Unk_EventManager *m_mgr;
    u8 pad_1C[0x2C];
    u32 m_48;
};

//! 0x003EDEDC sub_003EDEDC set=fpreg
void sub_003EDEDC(void *self, Unk_3EDEDC_Work *work)
{
    Unk_EventManager *mgr = work->m_mgr;
    t_0019C518 *ev = new (sub_0012BC9C(mgr)) t_0019C518(sub_0012BC9C(mgr));
    sub_00108D40(mgr, ev);
    Unk_3EDEDC_Sys *sys = sub_0019BF58(work->m_48);
    sub_0019C520(ev, sub_0019C360(work->m_48), sys->m_AA0);
}
