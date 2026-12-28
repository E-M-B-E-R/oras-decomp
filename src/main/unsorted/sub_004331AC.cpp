// file: src/main/unsorted/_ZN6gflnet8delivery22DeliveryWirelessSystem3vf3Ev__0x004331AC.cpp
#include "types.h"

// Class names are the game's, except the Unk_ and t_ ones; fields and method names are guesses.

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};

//! 0x004331AC _ZN6gflnet8delivery22DeliveryWirelessSystem3vf3Ev
extern "C" void sub_002FFAAC(void* memory);
class Unk_Receiver {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Release();
};
namespace gflnet {
namespace delivery {
class DeliveryWirelessSystem {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    bool unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_Receiver* unk_10;
    Unk_Owned* unk_14;
    void* unk_18;
    Unk_Owned* unk_1C;
};
void DeliveryWirelessSystem::vf3() {
    if (unk_10 != 0) {
        unk_10->Release();
        unk_10 = 0;
    }
    if (unk_14 != 0) {
        delete unk_14;
        unk_14 = 0;
    }
    if (unk_18 != 0) {
        sub_002FFAAC(unk_18);
        unk_18 = 0;
    }
    if (unk_1C != 0) {
        delete unk_1C;
        unk_1C = 0;
    }
    if (unk_4) {
        unk_4 = false;
        unk_8 = 0;
        unk_C = 0;
    }
}
}
}
