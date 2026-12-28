// file: src/main/unsorted/_ZN7Unk_Job12sub_002779FCEv__0x002779FC.cpp
#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_005AB868 is one source file's list of step methods, read here by index.

typedef unsigned long long u64;

namespace nn {
namespace nex {

extern "C" void* sub_0018490C(u32);

class RootObject {
public:
    void* operator new(unsigned int size) throw() {
        void* memory = sub_0018490C(size);
        return memory;
    }
};

class Unk_Time {
public:
    Unk_Time& operator=(const Unk_Time& other) {
        unk_0 = other.unk_0;
        return *this;
    }
    Unk_Time() {}
    Unk_Time(u64 value) : unk_0(value) {}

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

class Unk_CallContext {
public:
    u32 unk_0[4];
    u8 unk_10;
    u8 pad_11[0x47];
};

class Unk_String {
public:
    const char* unk_0;
};

class Unk_ObjectHolder {
public:
    void* unk_0;
};

class Unk_Protocol66DEA0 {
public:
    bool sub_002951B8(Unk_CallContext* context, void* a2, const Unk_String& a3, void* a4, void* a5, void* a6, void* a7, const Unk_ObjectHolder& a8);
    bool sub_00296164(Unk_CallContext* context, void* a2, const Unk_String& a3, void* a4, void* a5, void* a6, void* a7);
};

}
}

typedef nn::nex::StepSequenceJob::Step Step;
typedef nn::nex::StepSequenceJob::Unk_Method Unk_Method;
extern "C" const Unk_Method data_005AB868[];

extern "C" void sub_00240B78(void*, void*, const nn::nex::StepSequenceJob::Step*);
extern "C" void sub_0029F604(void*);
struct Unk_Error {
    u32 unk_0[2];
    f32 unk_8;
};
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" void sub_0029F5F8(void*);
class Unk_Core;
extern "C" Unk_Core* sub_0017F058();
class Unk_Call;
extern "C" Unk_Call* sub_00171FCC(u32, u32);

class Unk_Core {
public:
    Unk_Call* GetCall(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
};

extern "C" void sub_00178584(Unk_Call*, u32, Unk_Error, u32);

// Ends a call with a result and an error. The method is a guess.
class Unk_Call {
public:
    void Complete(u32 result, Unk_Error error) { sub_00178584(this, result, error, 1); }
};

class Unk_Inner {
public:
    nn::nex::Unk_Protocol66DEA0* GetProtocol() const { return unk_10; }

    u8 pad_0[0x10];
    nn::nex::Unk_Protocol66DEA0* unk_10;
    u8 pad_14[0xC];
    nn::nex::Unk_Time unk_20;
};

class Unk_Owner {
public:
    nn::nex::Unk_Time GetTime() const { return nn::nex::Unk_Time(GetInner()->unk_20.unk_0); }
    nn::nex::Unk_Protocol66DEA0* GetProtocol() const { return unk_20->unk_10; }
    Unk_Inner* GetInner() const { return unk_20; }

    u8 pad_0[0x20];
    Unk_Inner* unk_20;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_002779FC();
    static Step* NewStep() { return new Step(data_005AB868[28], ""); }
    void Next() {
        if (unk_110.unk_10 == 1) {
            sub_0029F604(this);
            sub_00240B78(this, &unk_110, NewStep());
        } else {
            sub_00178FC0(Step(data_005AB868[28], ""));
        }
    }
    void Finish(u32 result, Unk_Error error) {
        sub_0029F5F8(this);
        Unk_Call* call = sub_0017F058()->GetCall(unk_68);
        if (call != 0) {
            call->Complete(result, error);
        }
    }


    u8 pad_5C[0xC];
    u32 unk_68;
    Unk_Owner* unk_6C;
    u8 pad_70[0x80];
    nn::nex::Unk_String unk_F0;
    u8 pad_F4[0x8];
    void* unk_FC;
    void* unk_100;
    void* unk_104;
    nn::nex::Unk_ObjectHolder* unk_108;
    u8 pad_10C[4];
    nn::nex::Unk_CallContext unk_110;
    nn::nex::Unk_Time unk_168;
    u8 pad_170[0x18];
    u32 unk_188;
    u8 pad_18C[0x1C];
    void* unk_1A8;
};
typedef char Unk_CheckContext[sizeof(nn::nex::Unk_CallContext) == 0x58 ? 1 : -1];

//! 0x002779FC _ZN7Unk_Job12sub_002779FCEv set=fpreg
void Unk_Job::sub_002779FC() {
    unk_168 = unk_6C->GetTime();
    if (unk_108 == 0) {
                Unk_Inner* inner = unk_6C->GetInner();
        if (!inner->GetProtocol()->sub_00296164(&unk_110, unk_1A8, unk_F0, unk_FC, &unk_188, unk_104, unk_100)) {
            Unk_Error error;
            u32 code = 0x8001000D;
            Finish(3, *sub_00173464(&error, code));
            return;
        }
    } else {
                Unk_Inner* inner = unk_6C->GetInner();
        if (!inner->GetProtocol()->sub_002951B8(&unk_110, unk_1A8, unk_F0, unk_FC, &unk_188, unk_104, unk_100, *unk_108)) {
            Unk_Error error;
            u32 code = 0x8001000D;
            Finish(3, *sub_00173464(&error, code));
            return;
        }
    }
    Next();
}
