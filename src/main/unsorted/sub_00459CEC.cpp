// file: src/main/unsorted/sub_00459CEC__0x00459CEC.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! 0x00459CEC sub_00459CEC
struct Unk_Holder {
    virtual void v0();
    virtual void v1();
    virtual void Release();
};
extern "C" void* sub_0013FA78(u32 size, void* heap, u32 a2);
extern "C" Unk_Holder* sub_003B59E4(void* memory, void* heap);
extern "C" u32 sub_00459D54(void* self, Unk_Holder* holder, u32 a2);
extern "C" u32 sub_00459CEC(void* self, void* heap, u32 a2) {
    void* memory = sub_0013FA78(0x10, heap, 1);
    Unk_Holder* holder = memory != 0 ? sub_003B59E4(memory, heap) : 0;
    u32 result = sub_00459D54(self, holder, a2);
    if (holder != 0) {
        holder->Release();
    }
    return result;
}
