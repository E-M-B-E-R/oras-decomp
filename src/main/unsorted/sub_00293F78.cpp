#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00240B78 starts a call, with the step that follows it.
// data_005AB868 is one source file's list of step methods, read here by index.

typedef unsigned long long u64;

namespace nn {
namespace nex {

extern "C" void* sub_0018490C(u32);

class RootObject {
public:
    void* operator new(unsigned int size) throw() { return sub_0018490C(size); }
};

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
        Step(const char* name, Unk_Method method) : unk_4(method), unk_C(name) {}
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
extern "C" const Unk_Method data_005AB868[];

extern "C" void sub_00240B78(void*, void*, const nn::nex::StepSequenceJob::Step*);
extern "C" void sub_0029F604(void*);
struct Unk_Error {
    u32 unk_0[3];
};
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" void sub_0029F5F8(void*);
class Unk_Core;
extern "C" Unk_Core* sub_0017F058();
extern "C" void* sub_00171FCC(u32, u32);

class Unk_Core {
public:
    void* GetCall(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
    u8 pad_14[0x1C];
    u8 unk_30;
};

extern "C" void sub_00178584(void*, u32, Unk_Error, u32);
extern "C" u32 sub_00178DF4(void*, void*, void*);

class Unk_Owner {
public:
    u8 pad_0[0x78];
    void* unk_78;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_00293F78();
    void Finish(u32 result, const Unk_Error& error) {
        void* call = sub_0017F058()->GetCall(unk_6C);
        if (call != 0) {
            Unk_Error copy = error;
            sub_00178584(call, result, copy, 1);
        }
        sub_0029F5F8(this);
    }

    u8 pad_5C[0xC];
    Unk_Owner* unk_68;
    u32 unk_6C;
    u32 unk_70;
};

//! 0x00293F78 _ZN7Unk_Job12sub_00293F78Ev
void Unk_Job::sub_00293F78() {
    if (unk_68->unk_78 == 0) {
        Unk_Error error;
        u32 code = 0x10001;
        Finish(2, *sub_00173464(&error, code));
        return;
    }
    sub_00178DF4(unk_68, &unk_70, unk_68->unk_78);
    sub_0029F604(this);
    sub_00240B78(this, &unk_70, new Step("", data_005AB868[70]));
}
