// file: src/main/unsorted/_ZN28t_DllSangoStaffroll_00006658C1EPv__DllSangoStaffroll_0x000053A4.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllSangoStaffroll:0x000053A4 _ZN28t_DllSangoStaffroll_00006658C1EPv set=fpreg
class t_DllSangoStaffroll_00000708 {
public:
    t_DllSangoStaffroll_00000708();
    virtual ~t_DllSangoStaffroll_00000708();
    u8 unk_4[0x1C];
};
class t_DllSangoStaffroll_00006658 : public t_DllSangoStaffroll_00000708 {
public:
    t_DllSangoStaffroll_00006658(void* param);
    virtual ~t_DllSangoStaffroll_00006658();
    void* m_param;
    u32 a, b, c, d, e;
};
t_DllSangoStaffroll_00006658::t_DllSangoStaffroll_00006658(void* param) : m_param(param), a(0), b(0), c(0), d(0), e(0) {}
