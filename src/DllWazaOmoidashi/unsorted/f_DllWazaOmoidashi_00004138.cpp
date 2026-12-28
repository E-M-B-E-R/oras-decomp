// file: src/main/unsorted/_ZN3app13wazaomoidashi4ProcC1EPv__DllWazaOmoidashi_0x00004138.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllWazaOmoidashi:0x00004138 _ZN3app13wazaomoidashi4ProcC1EPv set=fpreg
class t_DllWazaOmoidashi_000002D8 {
public:
    t_DllWazaOmoidashi_000002D8();
    virtual void Vf0();
    u8 pad_4[0x1C];
};
extern "C" void* f_DllWazaOmoidashi_00000688(u32);
extern "C" void* f_DllWazaOmoidashi_00000690(void*, u32, u32, u32, u32);
namespace app { namespace wazaomoidashi {
class Proc : public t_DllWazaOmoidashi_000002D8 {
public:
    Proc(void* param);
    virtual void Vf0();
    u8 m_done;
    void* m_param;
    void* m_view;
    void* m_heap;
    void* m_work;
};
Proc::Proc(void* param) : m_done(0), m_param(param), m_view(0), m_work(0) {
    m_heap = f_DllWazaOmoidashi_00000690(f_DllWazaOmoidashi_00000688(0x16), 0x16C, 0x10000, 0, 0);
}
} }
