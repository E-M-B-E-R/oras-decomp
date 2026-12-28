// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_000060C4__DllFieldEventSecretBaseMyBasePc_0x000060C4.cpp
#include "types.h"

// The classes' own names are the game's; fields, methods and helper types are guesses.

//! DllFieldEventSecretBaseMyBasePc:0x000060C4 f_DllFieldEventSecretBaseMyBasePc_000060C4 set=fpreg
struct t_DllFieldEventSecretBaseMyBasePc_00000780 {
    t_DllFieldEventSecretBaseMyBasePc_00000780();

    u8 pad_0[0x28];
    u32 unk_28;
    u16 unk_2C;
    u16 unk_2E;
    u8 unk_30;
    u8 pad_31[0x1E1];
};

struct Unk_PcWork : t_DllFieldEventSecretBaseMyBasePc_00000780 {
    u8 unk_212;
    u8 unk_213;
    u32 unk_214;
    u32 unk_218;
    u8 pad_21C[0x18];
    u8 m_mode;
    u8 unk_235;

    Unk_PcWork() : unk_212(0), unk_213(1), unk_214(0), unk_218(0), unk_235(0) {}
};

namespace field {
class SubWindowProc {
public:
    SubWindowProc(void* owner) : field_4(0), field_8(0), field_C(0), field_10(0), field_14(0), m_owner(owner), unk_18(0), unk_20(0) {}
    virtual ~SubWindowProc();
    virtual bool vf2();
    virtual bool vf3();
    virtual void vf4();
    virtual bool vf5();
    virtual u32 vf6();
    virtual void vf7();
    virtual void vf8();

    u32 field_4;
    u8 field_8;
    u32 field_C;
    u32 field_10;
    u32 field_14;
    u32 unk_18;
    void* m_owner;
    u8 unk_20;
};

namespace secret_base {
class SecretBasePcProc : public SubWindowProc {
public:
    SecretBasePcProc(void* owner) : SubWindowProc(owner) {}
    virtual ~SecretBasePcProc();
    virtual bool vf2();

    Unk_PcWork m_work;

    void Setup(u16 kind, u32 a, u16 b) {
        m_work.unk_30 = 0;
        m_work.m_mode = 4;
        m_work.unk_28 = a;
        m_work.unk_2C = b;
        m_work.unk_2E = kind;
        switch (kind) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            break;
        case 6:
        case 7:
        case 8:
        case 9:
            m_work.m_mode = 0xD;
            break;
        }
    }
};
}
}

struct Unk_ProcManager {
    u8 pad_0[9];
    u8 m_busy;
};

struct Unk_FieldPart {
    u8 pad_0[0x174];
    void* unk_174;
};

struct Unk_ProcOwner {
    Unk_ProcManager* m_manager;
    Unk_FieldPart* m_field;
    u32 unk_8;
    void* m_heap;
    u32 unk_10;
    u8 unk_14;
};

struct Unk_ProcSettings {
    u8 pad_0[0x20];
    u8 unk_20;
};

struct Unk_EventPc {
    u8 pad_0[0x18];
    void* m_event;
    u32 unk_1C;
    u16 unk_20;
    u16 m_kind;
    field::secret_base::SecretBasePcProc* m_proc;
};

extern "C" {
Unk_ProcOwner* f_DllFieldEventSecretBaseMyBasePc_000001E0(void* event);
void* f_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, void* heap);
Unk_ProcSettings* f_DllFieldEventSecretBaseMyBasePc_000003F8(Unk_ProcManager* manager);
void f_DllFieldEventSecretBaseMyBasePc_00000400(Unk_ProcOwner* owner, Unk_ProcSettings* settings);
void* f_DllFieldEventSecretBaseMyBasePc_00000408(Unk_ProcManager* manager, void* proc);
}

inline void* operator new(u32, void* memory) { return memory; }
inline void* operator new(u32 size, Unk_ProcOwner* owner) throw() { return f_DllFieldEventSecretBaseMyBasePc_00000248(size, owner->m_heap); }

static inline field::secret_base::SecretBasePcProc* StartProc(Unk_ProcOwner* owner) {
    field::secret_base::SecretBasePcProc* proc;
    if (!owner->m_manager->m_busy) {
        proc = new (owner) field::secret_base::SecretBasePcProc(owner->m_field);
        Unk_ProcSettings* settings = f_DllFieldEventSecretBaseMyBasePc_000003F8(owner->m_manager);
        settings->unk_20 = 1;
        owner->unk_14 = 1;
        if (owner->m_field->unk_174 != 0) {
            f_DllFieldEventSecretBaseMyBasePc_00000400(owner, settings);
        }
        return static_cast<field::secret_base::SecretBasePcProc*>(f_DllFieldEventSecretBaseMyBasePc_00000408(owner->m_manager, proc));
    }
    return 0;
}

extern "C" void f_DllFieldEventSecretBaseMyBasePc_000060C4(Unk_EventPc* self) {
    Unk_ProcOwner* owner = f_DllFieldEventSecretBaseMyBasePc_000001E0(self->m_event);
    self->m_proc = StartProc(owner);
    self->m_proc->Setup(self->m_kind, self->unk_1C, self->unk_20);
}
