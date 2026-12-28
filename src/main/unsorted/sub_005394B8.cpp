// file: src/main/unsorted/_ZN16Unk_Job_005394B812sub_005394B8Ev__0x005394B8.cpp
#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.

typedef unsigned long long u64;

namespace nn {
namespace nex {

class RootObject {};

class Unk_Time {
public:
    u64 unk_0;
};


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

    u8 pad_0[0x40];
    Unk_Time unk_40;
    u8 pad_48[4];
    Step unk_4C;
};

}
}

class Unk_Core;
extern "C" Unk_Core* sub_0017F058();
extern "C" u32 sub_00171FCC(u32, u32);

class Unk_Core {
public:
    bool IsActive(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
};

struct Unk_Error {
    u32 unk_0[3];
};
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);

//! 0x005394B8 _ZN16Unk_Job_005394B812sub_005394B8Ev
extern "C" bool sub_00152500(const Unk_Error* error);
extern "C" void sub_00538E40(void*, const Unk_Error&);
class Unk_Request_005394B8 {
public:
    Unk_Error GetError() const { return unk_28; }

    u8 unk_0;
    u8 pad_1[0x27];
    Unk_Error unk_28;
};
class Unk_Job_005394B8 : public nn::nex::StepSequenceJob {
public:
    void sub_005394B8();

    u8 pad_5C[0xC];
    u32 unk_68;
    u8 pad_6C[0x34];
    Unk_Request_005394B8 unk_A0;
    u8 pad_D4[0x10C];
    Unk_Error unk_1E0;
};
void Unk_Job_005394B8::sub_005394B8() {
    if (!sub_0017F058()->IsActive(unk_68)) {
        Unk_Error error;
        u32 code = 0x80010004;
        sub_00538E40(this, *sub_00173464(&error, code));
        return;
    }
    if (!sub_00152500(&unk_1E0)) {
        sub_00538E40(this, unk_1E0);
        return;
    }
    if (unk_A0.unk_0 != 2) {
        Unk_Error error = unk_A0.GetError();
        sub_00538E40(this, error);
        return;
    }
    Unk_Error error;
    u32 code = 0x00010001;
    sub_00538E40(this, *sub_00173464(&error, code));
}
