// file: src/main/unsorted/sub_003B7B9C__0x003B7B9C.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! 0x003B7B9C sub_003B7B9C
class Unk_Call {
public:
    virtual void vf0();
    virtual void Release();
};
struct Unk_Global {
    u8 pad_0[0x3C];
    u32 unk_3C;
};
struct Unk_Holder {
    u8 pad_0[0x24];
    void* unk_24;
};
extern "C" Unk_Global* data_00617A68;
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" Unk_Call* sub_00128E98(void* memory, void* heap, u32 number, u32 kind);
extern "C" void sub_00128E4C(Unk_Call* call, void* value, Unk_Holder* to);
extern "C" Unk_Holder* sub_003B7B9C(Unk_Holder* to, void* value, void* heap) {
    void* memory = sub_001235A8(0x78, heap);
    Unk_Call* call = memory != 0 ? sub_00128E98(memory, heap, data_00617A68->unk_3C, 1) : 0;
    sub_00128E4C(call, value, to);
    if (call != 0) {
        call->Release();
    }
    to->unk_24 = value;
    return to;
}
