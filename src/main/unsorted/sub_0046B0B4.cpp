// file: src/main/unsorted/_ZN9poke_tool11PokemonSortD1Ev__0x0046B0B4.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! 0x0046B0B4 _ZN9poke_tool11PokemonSortD1Ev
struct t_0014EA9C { ~t_0014EA9C(); u32 unk_0; };  // a member known by its destructor
extern "C" void sub_00139DA4(void*);
namespace poke_tool {
class PokemonSort {
public:
    virtual ~PokemonSort();
    virtual void vf2();
    u8 pad_4[8];
    Unk_Owned* m_C;
    Unk_Owned* m_10;
    u8 pad_14[0x1088];
    Unk_Owned* m_109C;
    ::t_0014EA9C m_10A0;
    void* m_10A4;
    void End() {
    if (m_10A4 != 0) {
        sub_00139DA4(m_10A4);
    }
    if (m_109C != 0) {
        delete m_109C;
        m_109C = 0;
    }
    if (m_10 != 0) {
        delete m_10;
        m_10 = 0;
    }
    if (m_C != 0) {
        delete m_C;
        m_C = 0;
    }
    }
};
PokemonSort::~PokemonSort() {
    End();
}
}
