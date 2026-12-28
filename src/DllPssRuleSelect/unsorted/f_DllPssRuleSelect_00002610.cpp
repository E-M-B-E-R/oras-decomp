// file: src/main/unsorted/_ZThn116_N3app3pss15pss_rule_select11GraphicWork7Handle6Ej__DllPssRuleSelect_0x00002610.cpp
#include "types.h"

// The class name is the game's; fields and other names are guesses.

//! DllPssRuleSelect:0x00002610 _ZThn116_N3app3pss15pss_rule_select11GraphicWork7Handle6Ej
class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
};
extern "C" {
u32 f_DllPssRuleSelect_000001F0(void*, u32, u32);
u32 f_DllPssRuleSelect_00000220(u32, u32, u32);
void f_DllPssRuleSelect_00000228(void*, u32);
}
class Unk_UIView {
public:
    virtual void vf0();
    u8 pad_4[0xC];
    void* unk_10;
    u8 pad_14[0x48];
    void* unk_5C;
    u8 pad_60[0x14];
};
class Unk_InputListener {
public:
    virtual void Handle0();
    virtual void Handle1();
    virtual void Handle2();
    virtual void Handle3();
    virtual void Handle4();
    virtual void Handle5();
    virtual bool Handle6(u32 keys);
};
namespace app {
namespace pss {
namespace pss_rule_select {
class GraphicWork : public Unk_UIView, public Unk_InputListener {
public:
    virtual bool Handle6(u32 keys);
    u8 pad_78[0x204];
    Unk_Object* unk_27C;
    u8 pad_280[8];
    u32 unk_288;
    u8 pad_28C;
    bool unk_28D;
};
bool GraphicWork::Handle6(u32 keys) {
if (!f_DllPssRuleSelect_000001F0(unk_5C, 1, unk_288)) {
return true;
}
if (f_DllPssRuleSelect_00000220(keys, 0x20, 0)) {
if (!unk_28D) {
 f_DllPssRuleSelect_00000228(unk_10, 0);
}
return false;
}
if (!f_DllPssRuleSelect_00000220(keys, 0x40, 0)) {
return true;
}
if (unk_27C != 0 && !unk_28D) {
 unk_27C->Vf1();
}
return false;
}
}
}
}
