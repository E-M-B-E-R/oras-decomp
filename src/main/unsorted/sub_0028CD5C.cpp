// file: src/main/unsorted/_ZN2nn3nex16Unk_Client66925C12sub_0028CD5CEPNS0_15Unk_CallContextEjRKNS0_16Unk_Part00250A3__0x0028CD5C.cpp
#include "nn/nex/ProtocolCalls.h"

// The calls of one NEX client protocol, the one whose reply readers are in the table at 0x0066925C.
// The names, the parameter structures and which class each belongs to are guesses from the code.
// set=fpreg: docs/decisions/0010; with the default set the functions below differ.

extern "C" Unk_ReplyReader data_0066925C[];

extern "C" void sub_0029D910();

namespace nn {
namespace nex {


struct Unk_Part00250A3C;
extern "C" void sub_00250A3C(Message& message, const Unk_Part00250A3C& value);
inline void Put(Message& message, const Unk_Part00250A3C& value) { sub_00250A3C(message, value); }

class Unk_Protocol66925C : public Unk_ProtocolClient {
public:
    bool Method21(Unk_CallContext* context, const bool& a2, const Unk_Part00250A3C& a3, void* a4);
    bool Call21(Unk_CallContext* context, bool a2, const Unk_Part00250A3C& a3, void* a4) {
        bool sent;
        sent = Method21(context, a2, a3, a4);
        return sent;
    }
    bool Method22(Unk_CallContext* context, const u32& a2, const Unk_Part00250A3C& a3, void* a4);
    bool Call22(Unk_CallContext* context, u32 a2, const Unk_Part00250A3C& a3, void* a4) {
        bool sent;
        sent = Method22(context, a2, a3, a4);
        return sent;
    }
};

class Unk_Client66925C {
public:
    bool sub_0028CBF0(Unk_CallContext* context, bool a2, const Unk_Part00250A3C& a3, void* a4);
    bool sub_0028CD5C(Unk_CallContext* context, u32 a2, const Unk_Part00250A3C& a3, void* a4);

    u8 unk_0[0x9c];
    Unk_Protocol66925C m_protocol;
};

}
}

//! 0x0028CD5C _ZN2nn3nex16Unk_Client66925C12sub_0028CD5CEPNS0_15Unk_CallContextEjRKNS0_16Unk_Part00250A3CEPv set=fpreg
namespace nn {
namespace nex {
inline bool Unk_Protocol66925C::Method22(Unk_CallContext* context, const u32& a2,
                                         const Unk_Part00250A3C& a3, void* a4) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(22);
    message.sub_001797E4(&a2, 4);
    message << a3;
    if (context) {
        context->sub_0016239C(a4);
    }
    data_0066925C[21] = sub_0029D910;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

static bool Send22(Unk_CallContext* context, u32 a2, const Unk_Part00250A3C& a3, void* a4,
                   Unk_Client66925C* to) {
    bool sent;
    sent = to->m_protocol.Method22(context, a2, a3, a4);
    return sent;
}

bool Unk_Client66925C::sub_0028CD5C(Unk_CallContext* context, u32 a2, const Unk_Part00250A3C& a3,
                                    void* a4) {
    return Send22(context, a2, a3, a4, this);
}

}  // namespace nex
}  // namespace nn
