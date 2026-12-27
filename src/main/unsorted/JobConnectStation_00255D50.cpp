#include "types.h"

// A step of a NEX job. StepSequenceJob, Step and JobConnectStation are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_00598954 is one source file's list of step methods, read here by index.
// fpreg (docs/decisions/0010): the default set was tried with the same source and differs; the whole
// function matches with this one.

typedef unsigned long long u64;

namespace nn {
namespace nex {

class RootObject {};

class Unk_Time {
public:
    u64 unk_0;
};

extern "C" Unk_Time sub_00178848();

class StepSequenceJob {
public:
    typedef void (StepSequenceJob::*Unk_Method)();

    class Step : public RootObject {
    public:
        Step(Unk_Method method, const char* name) : unk_4(method), unk_C(name) {}
        virtual ~Step() {}

        Unk_Method unk_4;
        const char* unk_C;
    };

    void sub_00178FC0(const Step& step);
    void Assign(const Step& step) {
        unk_40 = sub_00178848();
        unk_4C = step;
    }

    u8 pad_0[0x40];
    Unk_Time unk_40;
    u8 pad_48[4];
    Step unk_4C;
};

}
}

typedef nn::nex::StepSequenceJob::Step Step;
typedef nn::nex::StepSequenceJob::Unk_Method Unk_Method;
extern "C" const Unk_Method data_00598954[];

extern "C" void sub_0029F548(void*);
class Unk_Station {
public:
    bool HasState(u16 mask) const { return (mask & unk_30) == mask; }
    u32 GetId() const { return unk_58; }

    u8 pad_0[0x14];
    u16 unk_14;
    u8 pad_16[0x1A];
    u16 unk_30;
    u8 pad_32[0x26];
    u32 unk_58 : 22;
    u8 pad_5C[0x3C];
    u16 unk_98;
    u8 pad_9A[0x86];
    class Unk_Peer* unk_120;
    u8 pad_124[0x3C];
    u8 unk_160;
};

extern "C" u32 sub_0056CDC4(void*);

class Unk_Ref {
public:
    bool IsValid() { return sub_0056CDC4(this) != 0; }
    Unk_Station* Get() {
        if (!sub_0056CDC4(this)) {
            return 0;
        }
        return unk_4;
    }

    void* unk_0;
    Unk_Station* unk_4;
};

class Unk_Call {
public:
    bool IsBusy() const { return unk_14 == 0x10 || unk_14 == 0x20; }

    u8 pad_0[0x14];
    u16 unk_14;
};

extern "C" u32 sub_00171F48();
class Unk_Game;
extern "C" Unk_Game* sub_001712AC(void*, u32, u32);
extern u8 data_0066AB78[];

class Unk_Game {
public:
    u8 pad_0[0x1C];
    Unk_Call* unk_1C;
};

static Unk_Game* GetGame() { return sub_001712AC(data_0066AB78, 4, sub_00171F48()); }

namespace nn {
namespace nex {

class JobConnectStation : public StepSequenceJob {
public:
    void sub_00255D50();

    u8 pad_5C[0xC];
    bool unk_68;
    u8 pad_69[0x3];
    Unk_Ref unk_6C;
    u8 pad_74[0x1CC];
    bool unk_240;
};

}
}

//! 0x00255D50 _ZN2nn3nex17JobConnectStation12sub_00255D50Ev set=fpreg
void nn::nex::JobConnectStation::sub_00255D50() {
    if (!unk_240) {
        return;
    }
    if (unk_6C.IsValid() && !unk_6C.Get()->HasState(1)) {
        sub_0029F548(this);
        sub_00178FC0(Step(data_00598954[28], ""));
        return;
    }
    if (GetGame()->unk_1C->IsBusy() || unk_68) {
        sub_0029F548(this);
        sub_00178FC0(Step(data_00598954[28], ""));
    }
}
