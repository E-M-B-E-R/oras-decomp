// file: src/main/unsorted/_ZThn116_N3app3pss15pss_play_select11GraphicWork7Handle0Ejh__DllPssPlaySelect_0x00000FA4.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

namespace app {
namespace pss {
namespace pss_play_select {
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
    u8 pad_78[0x6];
    u8 unk_7E;
};
}  // namespace pss_play_select
}  // namespace pss
}  // namespace app
namespace app {
namespace pss {
namespace pss_play_select {
//! DllPssPlaySelect:0x00000FA4 _ZThn116_N3app3pss15pss_play_select11GraphicWork7Handle0Ejh
u32 GraphicWork::Handle0(u32 a1, u8 a2) {
    unk_7E = a2;
    return 1;
}
}  // namespace pss_play_select
}  // namespace pss
}  // namespace app
