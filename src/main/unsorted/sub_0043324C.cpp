// file: src/main/unsorted/_ZN6gflnet8delivery22DeliveryWirelessSystemD1Ev__0x0043324C.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! 0x0043324C _ZN6gflnet8delivery22DeliveryWirelessSystemD1Ev
extern "C" void sub_002FFAAC(void* memory);
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
class Unk_Receiver {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Release();
};
namespace gflnet {
namespace delivery {
class DeliverySystem {
public:
    virtual ~DeliverySystem() { Stop(); }
    virtual void vf2();
    virtual void vf3();
    void Stop() {
        if (unk_4) {
            unk_4 = false;
            unk_8 = 0;
            unk_C = 0;
        }
    }
    bool unk_4;
    u32 unk_8;
    u32 unk_C;
};
class DeliveryWirelessSystem : public DeliverySystem {
public:
    virtual ~DeliveryWirelessSystem();
    virtual void vf2();
    virtual void vf3();
    void Finish() {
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
        Stop();
    }
    Unk_Receiver* unk_10;
    Unk_Owned* unk_14;
    void* unk_18;
    Unk_Owned* unk_1C;
};
DeliveryWirelessSystem::~DeliveryWirelessSystem() {
    Finish();
}
}
}
