// file: src/main/unsorted/_ZN13poke_warawara15PokeWarawaraSysD0Ev__DllSangoZukan_0x000020F0.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object
namespace poke_warawara {
class PokeWarawaraSys {
public:
    u8 pad_4[0x1C];
    ::Unk_Owned* m_20;  // a guess: its type from the destructor
    virtual ~PokeWarawaraSys();
};
}  // namespace poke_warawara
namespace poke_warawara {
//! DllSangoZukan:0x000020F0 _ZN13poke_warawara15PokeWarawaraSysD0Ev set=fpreg
PokeWarawaraSys::~PokeWarawaraSys() {
    if (m_20) {
        delete m_20;
        m_20 = 0;
    }
}
}  // namespace poke_warawara
