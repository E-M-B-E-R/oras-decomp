#include "types.h"

// A step of a NEX job. StepSequenceJob, Step and
// DataStoreCompleteUpdateParam are the game's names; every other name and the
// fields are guesses. sub_00240B78 starts a call, with the step that follows it.
// data_005975B0 is one source file's list of step methods, read here by index.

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
        Step(const char* name, Unk_Method method) : unk_4(method) { unk_C = name; }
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

struct Unk_Table_005975B0 {
    u32 unk_0;
    Unk_Method unk_4[96];
};
extern "C" const Unk_Table_005975B0 data_005975B0;

extern "C" void sub_00240B78(void*, void*, const nn::nex::StepSequenceJob::Step*);
extern "C" void sub_0029F604(void*);
class Unk_Core;
extern "C" Unk_Core* sub_0017F058();
extern "C" u32 sub_00171FCC(u32, u32);

class Unk_Core {
public:
    bool IsActive(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
    u8 pad_14[0x1C];
    u8 unk_30;
};

struct Unk_Error {
    u32 unk_0[3];
};
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" void sub_0028BB8C(void*, const Unk_Error&);
extern "C" void sub_0017100C(void*);
extern "C" void sub_00267888(u32, u32, u32);
extern "C" void sub_00163EB4(Unk_Error*, const Unk_Error*);
extern "C" bool sub_00152500(const Unk_Error*);

class Unk_Request {
public:
    Unk_Error GetError() const { return unk_28; }

    u8 unk_0;
    u8 pad_1[0x27];
    Unk_Error unk_28;
};

namespace nn {
namespace nex {
class DataStoreCompleteUpdateParam {
public:
    virtual void vf0();

    u64 unk_8;
    u32 unk_10;
    bool unk_14;
};
}  // namespace nex
}  // namespace nn

class Unk_Peer {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual u32 vf30(void* call, const nn::nex::DataStoreCompleteUpdateParam& result);
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0028C030();

    u8 pad_5C[0xC];
    u32 unk_68;
    Unk_Peer* unk_6C;
    u8 pad_70[0x20];
    u32 unk_90;
    u8 pad_94[0xC];
    Unk_Request unk_A0;
    u32 unk_D4;
    u8 pad_D8[0x38];
    u64 unk_110;
    u8 pad_118[0x14];
    u32 unk_12C;
    u8 pad_130[0x34];
    Unk_Error unk_164;
};

//! 0x0028C030 _ZN7Unk_Job12sub_0028C030Ev
void Unk_Job::sub_0028C030() {
    if (!sub_0017F058()->IsActive(unk_68)) {
        Unk_Error error;
        u32 code = 0x80010004;
        sub_0028BB8C(this, *sub_00173464(&error, code));
        return;
    }
    if (unk_A0.unk_0 != 2) {
        Unk_Error error = unk_A0.GetError();
        sub_00163EB4(&unk_164, &error);
    }
    sub_0017100C(&unk_90);
    nn::nex::DataStoreCompleteUpdateParam result;
    result.unk_10 = unk_12C;
    result.unk_8 = unk_110;
    result.unk_14 = sub_00152500(&unk_164);
    if (unk_6C->vf30(&unk_90, result)) {
        sub_00267888(sub_0017F058()->unk_10, unk_68, unk_D4);
        sub_0029F604(this);
        sub_00240B78(this, &unk_90, new Step("", data_005975B0.unk_4[12]));
    } else {
        Unk_Error error;
        u32 code = 0x8001000D;
        sub_0028BB8C(this, *sub_00173464(&error, code));
    }
}
