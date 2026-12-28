#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 4 bytes.
// NetworkBossUpdater is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllHologramMail_00000CB8(u16*, u32, const u16*, u32);
u32 f_DllHologramMail_00000C00();
void f_DllHologramMail_000001F0(u32, u32, u32);
extern const u16 data_DllHologramMail_0000E548[];
}

namespace app {
namespace hologrammail {
namespace boss {

class Unk_NetworkBossUpdaterBase {
public:
    virtual void Vf0();
};

class Unk_NetworkBossUpdaterListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Handle5(u32 a1, u32 a2, u32 a3);
};

class NetworkBossUpdater : public Unk_NetworkBossUpdaterBase, public Unk_NetworkBossUpdaterListener {
public:
    virtual void Handle5(u32 a1, u32 a2, u32 a3);

    u8 pad_8[0x24];
    u8 unk_2C;
    u8 pad_2D[0x7];
    u32 unk_34;
    u16 unk_38[0x80];
    u8 unk_138;
};

//! DllHologramMail:0x0000A4D4 _ZN3app12hologrammail4boss18NetworkBossUpdater7Handle5Ejjj
//! DllHologramMail:0x0000D330 _ZThn4_N3app12hologrammail4boss18NetworkBossUpdater7Handle5Ejjj
void NetworkBossUpdater::Handle5(u32 a1, u32 a2, u32 a3) {
    if (a3 != 0) {
        if (unk_138 == 0) {
            f_DllHologramMail_00000CB8(unk_38, 0x100, data_DllHologramMail_0000E548, f_DllHologramMail_00000C00());
        } else if (a3 == 1) {
            f_DllHologramMail_00000CB8(unk_38, 0x100, data_DllHologramMail_0000E548, a2);
        } else {
            f_DllHologramMail_00000CB8(unk_38, 0x100, data_DllHologramMail_0000E548, a2);
            f_DllHologramMail_000001F0(0, 0, 0);
        }
    }
    unk_34 = a3;
    unk_2C = 1;
}

}
}
}
