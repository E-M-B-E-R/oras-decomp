// file: src/main/unsorted/_ZN7Unk_Job12sub_0053D1D8Ev__0x0053D1D8.cpp
#include "types.h"

// A step of a NEX job. StepSequenceJob, Step and
// Step are the game's names; every other name and the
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
        Step(const char* const& name, Unk_Method method) { unk_4 = method; unk_C = name; }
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
extern "C" void sub_00267888(u32, u32, u32);

//! 0x0053D1D8 _ZN7Unk_Job12sub_0053D1D8Ev
extern "C" void sub_0053BFE8(void*, const Unk_Error&);
class t_005DA5E8 {  // what is asked for; known by its vtable
public:
    virtual void vf0();
    u64 unk_8;
    u16 unk_10;
};
class Unk_Peer {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual u32 Ask(void* call, const t_005DA5E8& param, void* a3, u32 a4);
};
struct Unk_Numbers {
    u16 Count() const { return end - begin; }
    u32* begin;
    u32* end;
};
class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0053D1D8();
    u8 pad_5C[0xC];
    u32 unk_68;
    u32 unk_6C;
    Unk_Peer* unk_70;
    u8 pad_74[0xC];
    u8 unk_80[0x44];
    u32 unk_C4;
    u8 pad_C8[0x48];
    u8 unk_110[0x20];
    u64 unk_130;
    u8 pad_138[0x2A8];
    Unk_Numbers unk_3E0;
    u8 pad_3E8[0x10];
    u32 unk_3F8;
};
void Unk_Job::sub_0053D1D8() {
    if (!sub_0017F058()->IsActive(unk_68)) {
        Unk_Error error;
        u32 code = 0x80010004;
        sub_0053BFE8(this, *sub_00173464(&error, code));
        return;
    }
    t_005DA5E8 param;
    param.unk_8 = unk_130;
    param.unk_10 = unk_3E0.Count();
    if (unk_70->Ask(&unk_80, param, &unk_110, unk_3F8)) {
        sub_00267888(sub_0017F058()->unk_10, unk_68, unk_C4);
        sub_0029F604(this);
        sub_00240B78(this, &unk_80, new Step("", data_005975B0.unk_4[40]));
    } else {
        Unk_Error error;
        u32 code = 0x8001000D;
        sub_0053BFE8(this, *sub_00173464(&error, code));
    }
}
