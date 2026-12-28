// file: src/main/unsorted/_ZN2nn3nex18Unk_Protocol66925C12sub_0029D6F4EPNS0_15Unk_CallContextERKNS0_19Unk_ParamList2__0x0029D6F4.cpp
#include "nn/nex/ProtocolCalls.h"

// The calls of one NEX client protocol, the one whose reply readers are in the table at 0x0066925C.
// The names, the parameter structures and which class each belongs to are guesses from the code.
// set=fpreg: docs/decisions/0010; with the default set the functions below differ.

extern "C" Unk_ReplyReader data_0066925C[];

extern "C" void sub_0029DC44();

namespace nn {
namespace nex {

extern "C" Unk_ObjectFactory* data_0062F7A8;

inline void Put(Message& message, const Unk_ObjectHolder& holder) {
    data_0062F7A8->Write(&message, holder.m_object);
}

struct Unk_StringData {
    u32 unk_0[2];
};

inline void Put(Message& message, const Unk_StringData& value) {
    sub_0021936C(message, reinterpret_cast<const Unk_String&>(value));
}

struct Unk_Param29C484 {
    virtual ~Unk_Param29C484();

    Unk_Array<Unk_StringData> unk_4;
    Unk_StringData unk_10;
    Unk_StringData unk_18;
    Unk_StringData unk_20;
    Unk_StringData unk_28;
    bool unk_30;
    bool unk_31;
    bool unk_32;
    u32 unk_34;
};

static void Put(Message& message, const Unk_Param29C484& value) {
    message << value.unk_4;
    sub_0021936C(message, reinterpret_cast<const Unk_String&>(value.unk_10));
    sub_0021936C(message, reinterpret_cast<const Unk_String&>(value.unk_18));
    sub_0021936C(message, reinterpret_cast<const Unk_String&>(value.unk_20));
    sub_0021936C(message, reinterpret_cast<const Unk_String&>(value.unk_28));
    sub_00160984(message, value.unk_30);
    sub_00160984(message, value.unk_31);
    sub_00160984(message, value.unk_32);
    message.sub_001797E4(&value.unk_34, 4);
}

struct Unk_ParamNode {
    Unk_ParamNode* m_next;
    Unk_ParamNode* m_prev;
    Unk_Param29C484 m_item;
};

struct Unk_ParamList29D6F4 {
    u8 unk_0[0x10];
    Unk_ParamNode* m_head;
    u32 m_size;
};

static void Put(Message& message, const Unk_ParamList29D6F4& list) {
    u32 size = list.m_size;
    message.sub_001797E4(&size, 4);
    const Unk_ParamNode* end = list.m_head;
    for (const Unk_ParamNode* it = end->m_next; it != end; it = it->m_next) {
        message << it->m_item;
    }
}

class Unk_Protocol66925C : public Unk_ProtocolClient {
public:
    bool sub_0029D6F4(Unk_CallContext* context, const Unk_ParamList29D6F4& a2,
                      const Unk_ObjectHolder& a3, void* a4, const Unk_String& a5);
};

//! 0x0029D6F4 _ZN2nn3nex18Unk_Protocol66925C12sub_0029D6F4EPNS0_15Unk_CallContextERKNS0_19Unk_ParamList29D6F4ERKNS0_16Unk_ObjectHolderEPvRKNS0_10Unk_StringE set=fpreg
bool Unk_Protocol66925C::sub_0029D6F4(Unk_CallContext* context, const Unk_ParamList29D6F4& a2,
                                      const Unk_ObjectHolder& a3, void* a4, const Unk_String& a5) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(15);
    message << a2;
    message << a3;
    sub_0021936C(message, a5);
    if (context) {
        context->sub_0016239C(a4);
    }
    data_0066925C[14] = sub_0029DC44;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

}  // namespace nex
}  // namespace nn
