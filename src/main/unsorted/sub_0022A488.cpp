// file: src/main/unsorted/sub_0022A488__0x0022A488.cpp
#include "types.h"

// The step that ends a NEX job: it reports the job's result to the call that waits for it.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Error {
    u32 code;
    u32 unk_4;
    f32 unk_8;
};

struct Unk_Call;

struct Unk_Core {
    u8 pad_0[0x10];
    void* m_calls;
};

struct Unk_Session {
    u8 pad_0[0x34];
    u32 unk_34;
};

struct Unk_NetCore {
    u8 pad_0[0x24];
    Unk_Session* unk_24;
    u8 pad_28[0x18];
    void* unk_40;
};

struct Unk_Holder {
    u8 pad_0[0xA0];
    void* unk_A0;
    u8 pad_A4[0x2C];
    u8* unk_D0;
};

struct Unk_Entry {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_Timer {
    u8 pad_0[0x84];
    u8 unk_84;
};

struct Unk_NatJob {
    u8 pad_0[0x80];
    Unk_Timer* unk_80;
    u8 pad_84[4];
    u32 unk_88;
    u8 pad_8C[0x80];
    Unk_Error unk_10C;
};

extern "C" {
u32 sub_00171F48();
extern u8 data_0066AB78[];
void sub_00160F3C(void*);
void* sub_001712AC(void*, u32, u32);
void sub_0029F5F8(void*);
bool sub_00279FA0(void*);
void sub_002AD0B4(void*, const u32&);
void sub_00161028(void*, void*);
bool sub_004B1648(const Unk_Error*, const u32&);
void sub_0022D9B8(void*);
Unk_Call* sub_00171FCC(void*, u32);
void* sub_002AB204();
void sub_002AC9C0(void*, u32);
void sub_0018530C(void*);
Unk_Error* sub_00173464(Unk_Error*, const u32&);
void sub_00178584(Unk_Call*, u32, Unk_Error, u32);
}

namespace nn {
namespace nex {
class NATProperties {
public:
    NATProperties() { sub_00160F3C(this); }
    ~NATProperties();
    u32 unk_0[9];
};
}
}

//! 0x0022A488 sub_0022A488 set=fpreg
template <u32 kind>
static void* Entry() {
    return sub_001712AC(data_0066AB78, kind, sub_00171F48());
}

static Unk_NetCore* Net() {
    return static_cast<Unk_NetCore*>(Entry<4>());
}

static void* Holder() {
    Unk_Entry* entry = static_cast<Unk_Entry*>(Entry<1>());
    if (entry == 0) {
        return 0;
    }
    return entry->unk_C;
}

static void* Core() {
    Unk_Entry* entry = static_cast<Unk_Entry*>(Entry<3>());
    if (entry == 0) {
        return 0;
    }
    return entry->unk_C;
}

static void* Properties() {
    Unk_Holder* holder = static_cast<Unk_Holder*>(Holder());
    if (holder == 0) {
        return 0;
    }
    return holder->unk_A0;
}

static void Send(Unk_Call* call, const u32& state, Unk_Error error) {
    sub_00178584(call, state, error, 1);
}

static void Answer(Unk_NatJob* me, u32 state, Unk_Error error) {
    Unk_Call* call = sub_00171FCC(static_cast<Unk_Core*>(Core())->m_calls, me->unk_88);
    if (call != 0) {
        Send(call, state, error);
    }
}

static Unk_Error ErrorOf(const Unk_NatJob* me) {
    return me->unk_10C;
}

static void Finish(Unk_NatJob* me) {
    Unk_Error error;
    u32 code = 0x60001;
    Answer(me, 2, *sub_00173464(&error, code));
}

extern "C" void sub_0022A488(Unk_NatJob* me) {
    Net()->unk_24->unk_34 = 0;
    sub_0029F5F8(me);
    if (me->unk_10C.code & 0x80000000) {
        u8* place = static_cast<Unk_Holder*>(Holder())->unk_D0;
        if (place != 0 && sub_00279FA0(place + 4)) {
            u32 code = 0x80050013;
            sub_002AD0B4(&me->unk_10C, code);
        }
        nn::nex::NATProperties properties;
        sub_00161028(Properties(), &properties);
    }
    u32 good = 0x60001;
    bool failed = !sub_004B1648(&me->unk_10C, good);
    if (failed) {
        sub_0022D9B8(Net()->unk_24);
        Answer(me, 3, ErrorOf(me));
    } else {
        sub_002AC9C0(sub_002AB204(), 3);
        sub_0018530C(Net()->unk_40);
        Finish(me);
    }
    if (me->unk_80 != 0) {
        me->unk_80->unk_84 = 2;
    }
}
