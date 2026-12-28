// file: src/main/unsorted/sub_001E89F8__0x001E89F8.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! 0x001E89F8 sub_001E89F8
class Unk_Call {
public:
    virtual void vf0();
    virtual void Release();
};
extern "C" void* sub_0013FA78(u32 size, void* heap, u32 kind);
extern "C" Unk_Call* sub_0011CA2C(void* memory, void* heap, u32 number, u32 kind);
extern "C" void sub_00128E4C(Unk_Call* call, void* to, void* value);
extern "C" void sub_001E89F8(void* to, void* heap, void* value) {
    void* memory = sub_0013FA78(0x78, heap, 1);
    Unk_Call* call = memory != 0 ? sub_0011CA2C(memory, heap, 0xAA, 1) : 0;
    sub_00128E4C(call, to, value);
    if (call != 0) {
        call->Release();
    }
}
