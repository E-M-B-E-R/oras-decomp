// file: src/main/unsorted/_ZN2nn3nex27ClientProtocolRequestBroker3vf3EtPvS2_Pbj__0x002933B4.cpp
#include "nn/nex/MemAllocator.h"

// The client's side of NEX's remote calls: takes one request, lets its protocol answer it and sends
// the answer back. The class name is from the game's type information; every other name is a guess.

extern "C" void* sub_0017F058();  // the holder of NEX's core object; the core is at +0xc

// The lock that members hold while they run. Its name is made up from its vtable's address.
struct Unk_main_vtable_005DAC48 {
    explicit Unk_main_vtable_005DAC48(void* mutex);  // 0x001736A0
    virtual ~Unk_main_vtable_005DAC48() { sub_0017363C(); }
    void sub_0017363C();

    bool m_held;
    void* m_mutex;
};
class t_00173464 {  // a result, known by its constructor from a code
public:
    t_00173464(const u32& code);
    u32 unk_0[3];
};
extern "C" void sub_00163EB4(t_00173464*, const t_00173464*);
struct Unk_Log {
    u8 pad_0[0x20];
    t_00173464 m_error;
    void Set(t_00173464 error) { sub_00163EB4(&m_error, &error); }
};
namespace nn { namespace nex {
class Message {
public:
    Message();
    ~Message();
    u32 unk_0[16];
};
class Unk_Protocol;
struct Unk_Protocols {
    typedef qMap<u16, Unk_Protocol*> Map;
    Unk_Protocol* Find(u16 id);
    u8 pad_0[0x28];
    Map m_map;
};
struct Unk_Core { u8 unk_0[0x58]; u32 m_mutex; };
struct Unk_CoreHolder { u8 unk_0[0xc]; Unk_Core* m_core; };
class Unk_Gate {
public:
    virtual ~Unk_Gate();
    virtual void Enter();
    virtual void Leave();
};
} }
extern "C" {
nn::nex::Unk_Protocols* sub_001789EC();
u32 sub_002AEFF4(void* reader);
void sub_00233D88(nn::nex::Unk_Protocol*, void* reader, nn::nex::Message* answer, bool* send, u32 time);
void sub_001735B0(void* packet, u32 a, u32 id);
void* sub_004AD130(void* session);
void sub_002AED1C(void* packet, void* session, u32 call, nn::nex::Message* answer);
void sub_00163EB4(t_00173464*, const t_00173464*);
}
//! 0x002933B4 _ZN2nn3nex27ClientProtocolRequestBroker3vf3EtPvS2_Pbj set=fpreg
namespace nn { namespace nex {
inline Unk_Core* GetCore() {
    Unk_CoreHolder* holder = static_cast<Unk_CoreHolder*>(sub_0017F058());
    if (holder) {
        return holder->m_core;
    }
    return 0;
}
class ClientProtocolRequestBroker {
public:
    virtual ~ClientProtocolRequestBroker();
    virtual void vf2();
    virtual void vf3(u16 id, void* reader, void* packet, bool* send, u32 time);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual Unk_Protocol* vf11(u16 id);
    u8 unk_4[0x28];
    u8 m_session[0x54];
    Unk_Gate m_gate;
};
inline Unk_Protocol* Unk_Protocols::Find(u16 id) {
    Unk_Core* core = GetCore();
    Unk_main_vtable_005DAC48 lock(&core->m_mutex);
    Map::iterator it = m_map.find(id);
    if (it == m_map.end()) {
        return 0;
    }
    return it->second;
}
class Unk_Hold {
public:
    Unk_Hold(Unk_Gate& gate) : m_gate(gate) { m_gate.Enter(); }
    ~Unk_Hold() { m_gate.Leave(); }
    Unk_Gate& m_gate;
};
static void Run(ClientProtocolRequestBroker* me, Unk_Protocol* protocol, void* reader, Message* answer, bool* send, u32 time) {
    Unk_Hold hold(me->m_gate);
    sub_00233D88(protocol, reader, answer, send, time);
}
void ClientProtocolRequestBroker::vf3(u16 id, void* reader, void* packet, bool* send, u32 time) {
    Unk_Protocol* protocol = sub_001789EC()->Find(id);
    if (protocol == 0) {
        protocol = vf11(id);
        if (protocol == 0 && id == 1) {
            *send = false;
            return;
        }
    }
    u32 call = sub_002AEFF4(reader);
    Message answer;
    *send = false;
    if (protocol == 0) {
        *send = true;
        static_cast<Unk_Log*>(sub_004AD130(m_session))->Set(t_00173464(0x80010002));
    } else {
        Run(this, protocol, reader, &answer, send, time);
    }
    if (*send) {
        sub_001735B0(packet, 0, id);
        sub_002AED1C(packet, sub_004AD130(m_session), call, &answer);
    }
}
} }
