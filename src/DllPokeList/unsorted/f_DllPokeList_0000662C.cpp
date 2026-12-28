// file: src/main/unsorted/_ZN3app8pokelist12OperatorBaseC1Ej__DllPokeList_0x0000662C.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPokeList:0x0000662C _ZN3app8pokelist12OperatorBaseC1Ej
class t_DllPokeList_00000194 {
public:
    t_DllPokeList_00000194(u8 a);
    virtual void Vf0();
    u32 unk_4;
};
namespace app { namespace pokelist {
class OperatorBase : public t_DllPokeList_00000194 {
public:
    OperatorBase(u32 open);
    virtual void Vf0();
    u32 m_a, m_b, m_c, m_d;
    u8 m_18;
    u32 m_1C;
    u32 unk_20;
    u32 m_24;
    u8 m_28;
    u8 m_from;
    u32 m_2C;
    u8 m_30;
    u8 m_to;
    u8 m_32;
    u8 m_33;
    u8 m_34;
    bool m_35;
};
OperatorBase::OperatorBase(u32 open) : t_DllPokeList_00000194(0), m_34(3){
    m_a = 0;
    m_b = 0;
    m_c = 0;
    m_d = 0;
    m_18 = 0;
    m_1C = 0;
    m_24 = 0;
    m_28 = 0;
    m_from = 7;
    m_2C = 0;
    m_30 = 0;
    m_to = 7;
    m_32 = 0;
    m_33 = 0;
    m_35 = open ? true : false;
}
} }
