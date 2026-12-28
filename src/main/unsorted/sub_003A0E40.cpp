// file: src/main/unsorted/sub_003A0E40__0x003A0E40.cpp
#include "types.h"

// The pieces a map's drawing starts from are made (field and helper names are guesses).

class Unk_Heap {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 GetAlign();
};

extern "C" void* sub_0012BB30(Unk_Heap* heap, u32 size, s32 align, u32 a);

static void* Allocate(u32 size, Unk_Heap* heap) {
    return sub_0012BB30(heap, size, heap->GetAlign(), 1);
}

inline void* operator new(u32 size, Unk_Heap* heap) {
    return Allocate(size, heap);
}

class t_0039BAA4 {
public:
    t_0039BAA4();
    u8 pad_0[0x160];
};

class t_00389468 {
public:
    t_00389468();
    u8 pad_0[0xB0];
};

class t_0039DE78 {
public:
    t_0039DE78(u32 a, u32 b, u32 c, u32 d, u32 e);
    u8 pad_0[0x40];
};

namespace gfl { namespace grp { namespace g3d {
class H3dResource {
public:
    H3dResource() {
        m_size = 0x10000;
        Clear();
    }
    virtual ~H3dResource();
    void Clear() {
        m_align = 0x10000;
        unk_2C = 0;
        unk_30 = 0;
        unk_34 = 0;
        unk_38 = 0;
        unk_3C = 0;
        unk_40 = 0;
        unk_44 = 0;
        unk_48 = 0;
    }
    u32 m_size;
    u32 m_align;
    u8 pad_C[0x20];
    u32 unk_2C, unk_30, unk_34, unk_38, unk_3C, unk_40, unk_44, unk_48;
};
} } }

struct Unk_MapSystem {
    u8 pad_0[6];
    bool unk_6;
    u8 pad_7[0x41];
    void* unk_48;
    void* unk_4C;
    void* unk_50;
};

//! 0x003A0E40 sub_003A0E40 set=fpreg
extern "C" void sub_003A0E40(Unk_MapSystem* me, u32 a, Unk_Heap* heap) {
    void* model;
    if (me->unk_6) {
        me->unk_50 = new (heap) gfl::grp::g3d::H3dResource;
        me->unk_4C = new (heap) gfl::grp::g3d::H3dResource;
        model = new (heap) t_0039BAA4;
    } else {
        me->unk_50 = new (heap) t_0039DE78(0, 0, 0, 1, 0);
        me->unk_4C = new (heap) t_0039DE78(0, 0, 0, 1, 0);
        model = new (heap) t_00389468;
    }
    me->unk_48 = model;
}
