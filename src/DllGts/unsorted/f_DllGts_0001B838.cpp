// file: src/main/unsorted/_ZN6netapp3gts4Proc3vf2EPv__DllGts_0x0001B838.cpp
#include "types.h"

// The start of the GTS process: clears its state and makes its buffers. netapp::gts::Proc is the
// game's name; the fields and the other names are guesses.

struct Unk_Heap;
extern "C" void* f_DllGts_00000294(u32 size, Unk_Heap* heap);
extern "C" void f_DllGts_000004E4(void* memory, u32 size);
extern "C" void f_DllGts_000001FC(u32, u32, u32);
struct Unk_System;
extern "C" Unk_System* f_DllGts_00000BEC();
extern "C" u32 f_DllGts_00000E7C(Unk_System*);
struct Unk_Net;
extern "C" Unk_Net* f_DllGts_00000E84(Unk_System*);
extern "C" u32 f_DllGts_00000E8C(Unk_Net*);

inline void* operator new(unsigned int size, Unk_Heap* const& heap) throw() {
    return f_DllGts_00000294(size, heap);
}

// A text buffer, made by the constructor behind the stub at 0x0000020C.
class t_DllGts_0000020C {
public:
    t_DllGts_0000020C(u32 length, Unk_Heap* heap);

    u32 unk_0[4];
};

// A pokemon, made by the constructor behind the stub at 0x0000039C.
class t_DllGts_0000039C {
public:
    t_DllGts_0000039C(Unk_Heap* heap);

    u32 unk_0[4];
};

class Unk_DllGts_vtable_00020A34 {
public:
    Unk_DllGts_vtable_00020A34() {
        unk_14 = 0;
        unk_15 = 0;
        unk_1C = 0;
        unk_18 = 0;
        unk_20 = 0;
        unk_24 = 0;
        unk_28 = 0;
        unk_2C = 0;
        unk_30 = 0;
    }
    virtual ~Unk_DllGts_vtable_00020A34();

    u8 pad_4[0x10];
    u8 unk_14;
    u8 unk_15;
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u32 unk_2C;
    u32 unk_30;
};
extern "C" u32 f_DllGts_000199F8(Unk_DllGts_vtable_00020A34*, u32);

namespace netapp {
namespace gts {

class Proc {
public:
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2(void* param);

    u8 pad_4[0x1c];
    Unk_Heap* unk_20;
    u8 pad_24[0xc];
    u8 unk_30;
    u8 unk_31;
    u8 pad_32[7];
    u8 unk_39;
    u8 pad_3A[2];
    void* unk_3C;
    Unk_DllGts_vtable_00020A34* unk_40;
    Unk_Net* unk_44;
    u8 pad_48[8];
    t_DllGts_0000039C* unk_50;
    t_DllGts_0000039C* unk_54;
    u8 pad_58[0x1d0];
    t_DllGts_0000020C* unk_228;
    u8 pad_22C[0x14];
    t_DllGts_0000020C* unk_240;
    t_DllGts_0000020C* unk_244;
    u8 pad_248[0x14];
    u16 unk_25C;
    u8 unk_25E;
    u8 unk_25F;
    u8 pad_260[4];
    t_DllGts_0000020C* unk_264;
    t_DllGts_0000020C* unk_268;
    u8 pad_26C[0x4230];
    u8 unk_449C;
    u8 pad_449D[3];
    void* unk_44A0;
};

//! DllGts:0x0001B838 _ZN6netapp3gts4Proc3vf2EPv
u32 Proc::vf2(void* param) {
    unk_30 = 0;
    unk_31 = 10;
    unk_3C = param;
    unk_25C = 0;
    unk_25E = 0;
    unk_25F = 0;
    unk_264 = new (unk_20) t_DllGts_0000020C(0x14, unk_20);
    unk_268 = new (unk_20) t_DllGts_0000020C(0x14, unk_20);
    unk_240 = new (unk_20) t_DllGts_0000020C(0x14, unk_20);
    unk_244 = new (unk_20) t_DllGts_0000020C(0x14, unk_20);
    unk_40 = new (unk_20) Unk_DllGts_vtable_00020A34;
    unk_54 = new (unk_20) t_DllGts_0000039C(unk_20);
    unk_50 = new (unk_20) t_DllGts_0000039C(unk_20);
    unk_228 = new (unk_20) t_DllGts_0000020C(0xd, unk_20);
    unk_449C = 0;
    unk_39 = 1;
    unk_44A0 = f_DllGts_00000294(0x1450, unk_20);
    f_DllGts_000004E4(unk_44A0, 0x1450);
    Unk_System* system = f_DllGts_00000BEC();
    if (!f_DllGts_00000E7C(system)) {
        f_DllGts_000001FC(0, 0, 0);
    }
    unk_44 = f_DllGts_00000E84(system);
    if (!f_DllGts_000199F8(unk_40, f_DllGts_00000E8C(unk_44))) {
        f_DllGts_000001FC(0, 0, 0);
    }
    return 1;
}

}
}
