// file: src/main/unsorted/_ZThn116_N3app13wazaomoidashi16LowerContestView7Handle2EjjiPv__DllWazaOmoidashi_0x0000543C.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllWazaOmoidashi:0x0000543C _ZThn116_N3app13wazaomoidashi16LowerContestView7Handle2EjjiPv set=fpreg
struct Unk_Row { u32 m_name, m_icon, m_a, m_b, m_c, m_d, unk_18; };
extern "C" {
u32 f_DllWazaOmoidashi_00000358(void*, void*);
void f_DllWazaOmoidashi_00000390(void*, u32, u32, u32, u32);
void* f_DllWazaOmoidashi_00000270(void*);
void f_DllWazaOmoidashi_00000280(void*, u32, u32);
void f_DllWazaOmoidashi_00000398(void*, u32, u32, u32);
u32 f_DllWazaOmoidashi_00000388(void*, u32);
void f_DllWazaOmoidashi_000003A0(void*, u32, u32, u32);
extern const Unk_Row data_DllWazaOmoidashi_00006148[];
}
namespace app { namespace wazaomoidashi {
class Unk_ContestBase {
public:
    virtual void Vf0();
    u8 pad_4[0x58];
    void* m_layout;
    u8 pad_60[0x14];
};
class Unk_ContestListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2(u32 a1, u32 a2, s32 at, void* waza);
};
class LowerContestView : public Unk_ContestBase, public Unk_ContestListener {
public:
    virtual void Handle2(u32 a1, u32 a2, s32 at, void* waza);
    u8 pad_78[0x10];
    void* m_data;
    u8 pad_8C[4];
    void* m_texts;
};
void LowerContestView::Handle2(u32 a1, u32 a2, s32 at, void* waza) {
    if (at == -1) {
        return;
    }
    u32 skill = f_DllWazaOmoidashi_00000358(m_data, waza);
    u32 text = f_DllWazaOmoidashi_00000388(m_texts, skill);
    f_DllWazaOmoidashi_00000390(m_layout, 0, data_DllWazaOmoidashi_00006148[at].m_name, 2, text);
    f_DllWazaOmoidashi_00000280(f_DllWazaOmoidashi_00000270(m_layout), 0, skill);
    const Unk_Row* row = &data_DllWazaOmoidashi_00006148[at];
    f_DllWazaOmoidashi_00000398(this, 0, row->m_icon, 2);
    f_DllWazaOmoidashi_000003A0(m_layout, 0, row->m_a, 0);
    f_DllWazaOmoidashi_000003A0(m_layout, 0, row->m_b, 0);
    f_DllWazaOmoidashi_000003A0(m_layout, 0, row->m_c, 0);
    f_DllWazaOmoidashi_000003A0(m_layout, 0, row->m_d, 0);
}
} }
