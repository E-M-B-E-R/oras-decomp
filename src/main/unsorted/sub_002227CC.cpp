// file: src/main/unsorted/_ZN2nn3nex13ProductFacadeD1Ev__0x002227CC.cpp
#include "types.h"
//! 0x002227CC _ZN2nn3nex13ProductFacadeD1Ev
extern "C" u32 sub_00171F48();
// Class names are the game's where known; Unk_ names, the fields and what they mean are guesses.
struct Unk_main_vtable_005DAC48 {  // the lock that is held while a step runs
    explicit Unk_main_vtable_005DAC48(void* mutex);
    virtual ~Unk_main_vtable_005DAC48() { sub_0017363C(); }
    void sub_0017363C();
    bool m_held;
    void* m_mutex;
};
struct Unk_Deletable {
    virtual void vf0();
    virtual ~Unk_Deletable();
};
struct Unk_Shared {
    virtual void vf0();
    virtual void Destroy();
};
struct Unk_Globals {
    u8 pad_0[0x80];
    Unk_Shared* shared;
    s32 users;
};
struct Unk_ThreadState {  // what one thread keeps
    u8 pad_0[0x9F];
    u8 ended;
    u8 pad_A0[0x38];
};
struct Unk_ThreadStates {
    Unk_ThreadState* Get();
    u8 pad_0[8];
    Unk_ThreadState* states;
    u32 unk_C;
    Unk_ThreadState first;
};
struct Unk_ThreadWords {
    void Put(u32 thread, u32 value) {
        if (thread == 0) {
            first = value;
        } else {
            values[thread] = value;
        }
    }
    void Clear(u32 value) { Put(sub_00171F48(), value); }
    u8 pad_0[8];
    u32* values;
    u32 first;
};
struct Unk_Info;
struct Unk_InfoHolder {
    u8 pad_0[0xC];
    Unk_Info* info;
};
struct Unk_Game {
    u8 pad_0[0xC];
    Unk_InfoHolder* holder;
    u8 pad_10[0x2C];
    u32 unk_3C;
    u32 unk_40;
};
struct Unk_Info {
    u8 pad_0[0x58];
    u32 mutex;
};
extern "C" {
u32 sub_00171F48();
void sub_0026C400();
void sub_002A608C();
void sub_002A088C();
void sub_00205CC0(void* context, s32 time);
Unk_Game* sub_001712AC(void* games, u32 kind, u32 thread);
Unk_Game* sub_00250058();
void sub_002712D4(Unk_Game* game, u32 job);
void sub_0018530C(Unk_Game* game);
extern Unk_ThreadStates data_0066ADC8;
extern Unk_ThreadWords data_006699FC;
extern Unk_ThreadWords data_00669A10;
extern u32 data_00669A8C;
extern Unk_Globals data_0060EF28;
extern u8 data_0066AB78[];
}
inline Unk_ThreadState* Unk_ThreadStates::Get() {
    u32 thread = sub_00171F48();
    if (thread == 0) {
        return &first;
    }
    return &states[thread];
}
static void SetCurrent(Unk_ThreadWords* words, u32 value) {
    u32 thread = sub_00171F48();
    if (thread == 0) {
        words->first = value;
    } else {
        u32* at = &words->values[thread];
        *at = value;
    }
}
static Unk_Info* GetInfo() {
    Unk_Game* game = sub_001712AC(data_0066AB78, 3, sub_00171F48());
    if (game == 0 || game->holder == 0) {
        return 0;
    }
    return game->holder->info;
}
static void Stop40() {
    Unk_Game* game = sub_00250058();
    sub_002712D4(sub_00250058(), game->unk_40);
}
static void Stop3C() {
    Unk_Game* game = sub_00250058();
    sub_002712D4(sub_00250058(), game->unk_3C);
}
static bool HasHolder() {
    Unk_Game* game = sub_001712AC(data_0066AB78, 3, sub_00171F48());
    return game != 0 && game->holder != 0;
}
static void ReleaseShared() {
    Unk_main_vtable_005DAC48 lock(&data_00669A8C);
    if (--data_0060EF28.users == 0) {
        if (data_0060EF28.shared != 0) {
            data_0060EF28.shared->Destroy();
        }
        data_0060EF28.shared = 0;
    }
}
class t_00205E28 {  // what ends a call's context, known by its destructor
public:
    ~t_00205E28();
};
class t_0017874C : public t_00205E28 {  // nn::nex::CallContext, known by its constructor
public:
    t_0017874C();
    u8 pad_0[0x64];
};
class t_00238DCC {  // nn::nex::PseudoSingleton, known by its destructor
public:
    virtual ~t_00238DCC();
    u8 pad_4[0xD];
};
namespace nn { namespace nex {
class CriticalSection {
public:
    virtual ~CriticalSection();
    u8 pad_4[0xC];
};
class ProductFacade : public ::t_00238DCC {
public:
    virtual ~ProductFacade();
    virtual void Terminate(::t_0017874C* context);
    bool m_11;
    bool m_12;
    u8 pad_13[9];
    CriticalSection m_lock;
};
static void End(ProductFacade* facade) {
    ::t_0017874C context;
    facade->Terminate(&context);
    sub_00205CC0(&context, -1);
}
ProductFacade::~ProductFacade() {
    bool ended = m_12;
    if (!ended) {
        End(this);
    }
    data_0066ADC8.Get()->ended = 1;
    if (m_11) {
        sub_0026C400();
        sub_002A608C();
        ReleaseShared();
    }
    sub_002A088C();
    if (m_11) {
        SetCurrent(&data_006699FC, 0);
        data_00669A10.Clear(0);
        if (m_11) {
            if (HasHolder()) {
                Stop40();
                Stop3C();
                ::Unk_main_vtable_005DAC48 lock(&GetInfo()->mutex);
                sub_0018530C(sub_00250058());
            }
        }
    }
}
}}
