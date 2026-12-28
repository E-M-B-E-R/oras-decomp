// file: src/main/unsorted/f_DllBattleHouseConnect_00000C64__DllBattleHouseConnect_0x00000C64.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllBattleHouseConnect:0x00000C64 f_DllBattleHouseConnect_00000C64 set=fpreg
class Unk_Net {
public:
    virtual ~Unk_Net();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void* a1);
    u8 pad_4[0xC];
    void* unk_10;
};
struct Unk_ConnectWork {
    u8 pad_0[0x28];
    u32 unk_28[6];
    u8 pad_40[0x18];
    Unk_Part* unk_58;
    Unk_Net* unk_5C;
    u8 pad_60[0x88];
    void* unk_E8;
    void* unk_EC;
};
extern "C" {
void* f_DllBattleHouseConnect_000001C0();
void f_DllBattleHouseConnect_000001C8(void* a0);
void* f_DllBattleHouseConnect_00000268();
void f_DllBattleHouseConnect_00000270(void* a0, void* a1);
void f_DllBattleHouseConnect_00000278(void* memory);
void f_DllBattleHouseConnect_00000280(void* heap);
}
template <class T> static void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
static void Free(void*& memory) {
    if (memory != 0) {
        f_DllBattleHouseConnect_00000278(memory);
        memory = 0;
    }
}
static void CloseNet(Unk_Net*& net, void* a1) {
    if (net != 0) {
        net->vf5(a1);
        void* memory = net->unk_10;
        delete net;
        if (memory != 0) {
            f_DllBattleHouseConnect_00000270(f_DllBattleHouseConnect_00000268(), memory);
        }
        net = 0;
    }
}
extern "C" bool f_DllBattleHouseConnect_00000C64(Unk_ConnectWork* me, void* a1) {
    if (me->unk_58 != 0) {
        f_DllBattleHouseConnect_000001C8(f_DllBattleHouseConnect_000001C0());
        Drop(me->unk_58);
    }
    CloseNet(me->unk_5C, a1);
    Free(me->unk_E8);
    Free(me->unk_EC);
    f_DllBattleHouseConnect_00000280(me->unk_28);
    return true;
}
