// file: src/main/unsorted/f_DllSangoStaffroll_0000092C__DllSangoStaffroll_0x0000092C.cpp
#include "types.h"
#include "Unk_Vector3.h"

// All names here are guesses.
//! DllSangoStaffroll:0x0000092C f_DllSangoStaffroll_0000092C set=fpreg
struct Unk_RollPart {
    virtual ~Unk_RollPart();
};
struct Unk_RollSetup {
    void* unk_0[4];
    u8 pad10[0x11];
    u8 unk_21;
    u32 unk_24;
    u8 unk_28;
};
struct Unk_Roll {
    Unk_RollSetup* m_setup;
    u8 pad4[0x10];
    Unk_RollPart* m_sequence;
    void* unk_18;
    void* unk_1C;
    void* unk_20;
    void* unk_24;
    u8 unk_28;
    u8 pad29[0xB];
    Unk_RollPart* m_model;
    u8 pad38[0x60];
    u32 unk_98;
    void* unk_9C;
    u32 unk_A0;
    f32 unk_A4;
    f32 unk_A8;
    u32 unk_AC;
    u8 padB0[8];
    u8 unk_B8;
    u32 unk_BC;
    u8 unk_C0;
    u8 unk_C1;
    u8 unk_C2;
    u32 unk_C4;
    u32 unk_C8;
};
extern "C" void f_DllSangoStaffroll_000001B0(Unk_RollPart*, u32);
extern "C" void f_DllSangoStaffroll_000001B8(Unk_RollPart*);
extern "C" void f_DllSangoStaffroll_000001C0();
extern "C" void f_DllSangoStaffroll_000001C8(Unk_RollPart*, u32);
extern "C" void f_DllSangoStaffroll_00003678(Unk_Roll*);
extern "C" void f_DllSangoStaffroll_0000348C(Unk_Roll*, void*);
extern "C" void f_DllSangoStaffroll_0000305C(Unk_Roll*, void*);

extern "C" void f_DllSangoStaffroll_0000092C(Unk_Roll* me, Unk_RollSetup* setup) {
    f_DllSangoStaffroll_000001B0(me->m_sequence, 0);
    f_DllSangoStaffroll_000001B8(me->m_sequence);
    if (me->m_sequence != 0) {
        delete me->m_sequence;
        me->m_sequence = 0;
    }
    f_DllSangoStaffroll_000001C0();
    f_DllSangoStaffroll_000001C8(me->m_model, 1);
    if (me->m_model != 0) {
        delete me->m_model;
        me->m_model = 0;
    }
    f_DllSangoStaffroll_00003678(me);
    me->m_setup = setup;
    me->unk_28 = 0;
    me->unk_98 = 0;
    me->unk_A4 = 0.0f;
    me->unk_A8 = 0.0f;
    me->unk_AC = 0;
    f_DllSangoStaffroll_0000348C(me, me->unk_9C);
    me->unk_18 = me->m_setup->unk_0[0];
    me->unk_1C = me->m_setup->unk_0[1];
    me->unk_20 = me->m_setup->unk_0[2];
    me->unk_24 = me->m_setup->unk_0[3];
    me->unk_B8 = me->m_setup->unk_21;
    me->unk_BC = me->m_setup->unk_24;
    me->unk_C0 = me->m_setup->unk_28;
    me->unk_C1 = 0;
    me->unk_C2 = 0;
    me->unk_C4 = 0;
    me->unk_C8 = 0;
    f_DllSangoStaffroll_0000305C(me, me->unk_9C);
}
