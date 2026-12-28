// file: src/main/unsorted/_ZThn116_N3app4tool17ScrollPaneManager7Handle6Ej__0x004EFDE0.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

namespace app {
namespace tool {
class Unk_ScrollPaneManagerBase {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};
class Unk_ScrollPaneManagerListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual bool Handle6(u32 a1);
};
class ScrollPaneManager : public Unk_ScrollPaneManagerBase, public Unk_ScrollPaneManagerListener {
public:
    virtual bool Handle6(u32 a1);
    u8 pad_78[0xA8];
    u32 unk_120;
};
}  // namespace tool
}  // namespace app
namespace app {
namespace tool {
//! 0x004EFDE0 _ZThn116_N3app4tool17ScrollPaneManager7Handle6Ej
bool ScrollPaneManager::Handle6(u32 a1) {
    unk_120 = a1;
    return true;
}
}  // namespace tool
}  // namespace app
