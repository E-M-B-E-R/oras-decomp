// file: src/main/unsorted/_ZThn116_N3app3pss11pss_ir_menu11GraphicWork7Handle0Ejh__0x004EFB6C.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

namespace app {
namespace pss {
namespace pss_ir_menu {
class Unk_GraphicWorkBase {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};
class Unk_GraphicWorkListener {
public:
    virtual u32 Handle0(u32 a1, u8 a2);
};
class GraphicWork : public Unk_GraphicWorkBase, public Unk_GraphicWorkListener {
public:
    virtual u32 Handle0(u32 a1, u8 a2);
    u8 pad_78[0x2B];
    u8 unk_A3;
};
}  // namespace pss_ir_menu
}  // namespace pss
}  // namespace app
namespace app {
namespace pss {
namespace pss_ir_menu {
//! 0x004EFB6C _ZThn116_N3app3pss11pss_ir_menu11GraphicWork7Handle0Ejh
u32 GraphicWork::Handle0(u32 a1, u8 a2) {
    unk_A3 = a2;
    return 1;
}
}  // namespace pss_ir_menu
}  // namespace pss
}  // namespace app
