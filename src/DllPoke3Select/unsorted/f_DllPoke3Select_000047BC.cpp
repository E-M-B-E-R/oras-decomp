// file: src/main/unsorted/_ZThn116_N3app11poke3select5lower4View7Handle6Ej__DllPoke3Select_0x000047BC.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPoke3Select:0x000047BC _ZThn116_N3app11poke3select5lower4View7Handle6Ej
extern "C" u32 f_DllPoke3Select_000002EC(u32, u32, u32);
namespace app { namespace poke3select { namespace lower { class View; } } }
extern "C" void f_DllPoke3Select_00002A40(void*, u32);
extern "C" void f_DllPoke3Select_000028F0(void*, u32);
namespace app { namespace poke3select { namespace lower {
class Unk_LowerBase {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};
class Unk_LowerInput {
public:
    virtual void H0();
    virtual void H1();
    virtual void H2();
    virtual void H3();
    virtual void H4();
    virtual void H5();
    virtual bool Handle6(u32 keys);
};
class View : public Unk_LowerBase, public Unk_LowerInput {
public:
    virtual bool Handle6(u32 keys);
    void Move(u32 to) {
        f_DllPoke3Select_000028F0(this, to);
    }
    u8 pad_78[0x3C];
    u32 m_at;
};
bool View::Handle6(u32 keys) {
    if (f_DllPoke3Select_000002EC(keys, 0x10, 0)) {
        if (m_at == 3) {
            Move(1);
            return false;
        }
        f_DllPoke3Select_00002A40(this, m_at);
        return false;
    } else if (f_DllPoke3Select_000002EC(keys, 1, 0)) {
        if (m_at == 3) {
            Move(1);
        } else if (m_at != 0) {
            Move(m_at - 1);
        }
    } else if (f_DllPoke3Select_000002EC(keys, 2, 0)) {
        if (m_at == 3) {
            Move(1);
        } else if (m_at < 2) {
            Move(m_at + 1);
        }
    } else {
        return true;
    }
    return false;
}
} } }
