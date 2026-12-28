// file: src/main/unsorted/_ZThn116_N3app3pss15pss_rule_select11GraphicWork7Handle0Ejh__DllPssRuleSelect_0x000026BC.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

namespace app {
namespace pss {
namespace pss_rule_select {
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
    u8 pad_78[0x215];
    u8 unk_28D;
};
}  // namespace pss_rule_select
}  // namespace pss
}  // namespace app
namespace app {
namespace pss {
namespace pss_rule_select {
//! DllPssRuleSelect:0x000026BC _ZThn116_N3app3pss15pss_rule_select11GraphicWork7Handle0Ejh
u32 GraphicWork::Handle0(u32 a1, u8 a2) {
    unk_28D = a2;
    return 1;
}
}  // namespace pss_rule_select
}  // namespace pss
}  // namespace app
