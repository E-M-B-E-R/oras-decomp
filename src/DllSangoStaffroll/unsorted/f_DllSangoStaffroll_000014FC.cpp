// file: src/main/unsorted/_ZN28t_DllSangoStaffroll_000014FCD1Ev__DllSangoStaffroll_0x000014FC.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllSangoStaffroll:0x000014FC _ZN28t_DllSangoStaffroll_000014FCD1Ev
extern "C" {
void f_DllSangoStaffroll_000001B8(void*);
void f_DllSangoStaffroll_00003678(void*);
void f_DllSangoStaffroll_00000348(void*);
void f_DllSangoStaffroll_00000350(void*);
void f_DllSangoStaffroll_00000360(void*);
}

extern "C" {
void f_DllSangoStaffroll_000001B0(void*, u32);
void f_DllSangoStaffroll_000001C0();
void f_DllSangoStaffroll_000001C8(void*, u32);
void f_DllSangoStaffroll_00000358(void*, u32);
void f_DllSangoStaffroll_00000368();
}
struct t_DllSangoStaffroll_000014FC {  // the staff roll, known by this destructor
    ~t_DllSangoStaffroll_000014FC();
    u32 unk_0;
    void* m_system;
    Unk_Owned* m_layout;
    u8 pad_C[8];
    Unk_Owned* m_sequence;
    u8 pad_18[0x1C];
    Unk_Owned* unk_34;
    u8 pad_38[0x68];
    bool unk_A0;
};
t_DllSangoStaffroll_000014FC::~t_DllSangoStaffroll_000014FC() {
    f_DllSangoStaffroll_000001B0(m_sequence, 0);
    f_DllSangoStaffroll_000001B8(m_sequence);
    SafeDelete(m_sequence);
    f_DllSangoStaffroll_000001C0();
    f_DllSangoStaffroll_000001C8(unk_34, 1);
    SafeDelete(unk_34);
    f_DllSangoStaffroll_00003678(this);
    f_DllSangoStaffroll_00000348(m_layout);
    f_DllSangoStaffroll_00000350(m_layout);
    SafeDelete(m_layout);
    if (unk_A0) {
        f_DllSangoStaffroll_00000358(m_system, 1);
    }
    f_DllSangoStaffroll_00000360(m_system);
    f_DllSangoStaffroll_00000368();
}
