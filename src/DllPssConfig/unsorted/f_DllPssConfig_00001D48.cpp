// file: src/main/unsorted/_ZThn116_N3app3pss10pss_config11GraphicWork7Handle0Ejh__DllPssConfig_0x00001D48.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

namespace app {
namespace pss {
namespace pss_config {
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
    u8 unk_78;
};
}  // namespace pss_config
}  // namespace pss
}  // namespace app
namespace app {
namespace pss {
namespace pss_config {
//! DllPssConfig:0x00001D48 _ZThn116_N3app3pss10pss_config11GraphicWork7Handle0Ejh
u32 GraphicWork::Handle0(u32 a1, u8 a2) {
    unk_78 = a2;
    return 1;
}
}  // namespace pss_config
}  // namespace pss
}  // namespace app
