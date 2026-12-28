// file: src/main/unsorted/_ZN27t_DllPssRuleSelect_0000334CC1EP9Unk_Param__DllPssRuleSelect_0x00002474.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllPssRuleSelect:0x00002474 _ZN27t_DllPssRuleSelect_0000334CC1EP9Unk_Param set=fpreg
struct Unk_Param { u8 pad_0[0xC]; u8 unk_C; u8 pad_D[0x11]; u8 unk_1E[3]; };
class t_DllPssRuleSelect_00000308 {
public:
    t_DllPssRuleSelect_00000308();
    virtual ~t_DllPssRuleSelect_00000308();
    u8 pad_4[0x1c];
};
class t_DllPssRuleSelect_00000318 {
public:
    t_DllPssRuleSelect_00000318();
    u8 pad_0[0x18];
};
extern "C" void* f_DllPssRuleSelect_00000270(u32 id);
extern "C" void* f_DllPssRuleSelect_00000310(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllPssRuleSelect_00000280(u32 size, void* heap);
class t_DllPssRuleSelect_00003298;
extern "C" void f_DllPssRuleSelect_0000191C(t_DllPssRuleSelect_00003298* work);
class t_DllPssRuleSelect_00003298 {
public:
    t_DllPssRuleSelect_00003298(Unk_Param* param) {
        m_4 = 0;
        m_25 = 0;
        m_param = param;
        m_rules = param->unk_1E;
        if (param->unk_C != 0) {
            m_rules[0] = 0;
            m_rules[1] = 0;
            m_rules[2] = 0;
        }
        f_DllPssRuleSelect_0000191C(this);
    }
    virtual ~t_DllPssRuleSelect_00003298();
    void* operator new(unsigned int size, void* heap) { return f_DllPssRuleSelect_00000280(size, heap); }
    void* m_4; t_DllPssRuleSelect_00000318 m_heap; Unk_Param* m_param; u8 m_24; u8 m_25; u8* m_rules;
};
class t_DllPssRuleSelect_0000334C : public t_DllPssRuleSelect_00000308 {
public:
    t_DllPssRuleSelect_0000334C(Unk_Param* param);
    virtual ~t_DllPssRuleSelect_0000334C();
    void* m_heap;
    t_DllPssRuleSelect_00003298* m_work;
};
t_DllPssRuleSelect_0000334C::t_DllPssRuleSelect_0000334C(Unk_Param* param) {
    m_heap = f_DllPssRuleSelect_00000310(f_DllPssRuleSelect_00000270(0xed), 0xc2, 0x800, 0, 0);
    m_work = new (m_heap) t_DllPssRuleSelect_00003298(param);
}
