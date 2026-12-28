// file: src/main/unsorted/_ZN3app11sango_zukan9ZukanProcD0Ev__DllSangoZukan_0x00026628.cpp
#include "types.h"

// The Pokedex's process ends: its two members and its base's allocation go. The class name is
// the game's; the fields and other names are guesses.

void f_DllSangoZukan_00000180(void* allocation);

struct t_DllSangoZukan_000002B8 {
    ~t_DllSangoZukan_000002B8();
    u32 unk_0;
};

struct t_DllSangoZukan_00000E10 {
    ~t_DllSangoZukan_00000E10();
    u8 pad_0[0x68];
};

struct Unk_DllSangoZukan_vtable_00031130 {
    virtual ~Unk_DllSangoZukan_vtable_00031130() {
        if (m_allocation) {
            f_DllSangoZukan_00000180(m_allocation);
            m_allocation = 0;
        }
    }
    u8 pad_4[0x10];
    void* m_allocation;
};

//! DllSangoZukan:0x00026628 _ZN3app11sango_zukan9ZukanProcD0Ev
namespace app {
namespace sango_zukan {
class ZukanProc : public Unk_DllSangoZukan_vtable_00031130 {
public:
    virtual ~ZukanProc();
    u8 pad_18[0x18];
    t_DllSangoZukan_00000E10 unk_30;
    t_DllSangoZukan_000002B8 unk_98;
};
ZukanProc::~ZukanProc() {}
}
}
