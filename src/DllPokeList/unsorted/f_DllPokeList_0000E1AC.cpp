// file: src/main/unsorted/_ZN3app8pokelist4Proc3vf4Ev.cpp
#include "types.h"

// Proc slot 4: passes the object at +0x28 of the work at +0x94 to a helper when both are there.
// The names and the layout are guesses.

void f_DllPokeList_0000EC90(void* a);

struct Unk_PokeListProcWork {
    u8 pad_0[0x28];
    void* unk_28;
};

namespace app {
namespace pokelist {
class Proc {
public:
    virtual ~Proc();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    u8 pad_4[0x90];
    Unk_PokeListProcWork* m_work;
};

//! DllPokeList:0x0000E1AC _ZN3app8pokelist4Proc3vf4Ev
void Proc::vf4() {
    if (m_work && m_work->unk_28) {
        f_DllPokeList_0000EC90(m_work->unk_28);
    }
}
}
}
