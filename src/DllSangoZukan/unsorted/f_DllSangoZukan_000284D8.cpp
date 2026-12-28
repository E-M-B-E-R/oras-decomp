// file: src/main/unsorted/_ZN7zk_util11PokeReelSysD0Ev__DllSangoZukan_0x000284D8.cpp
#include "types.h"
// Class names are from the game's type information; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T> static inline void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}

//! DllSangoZukan:0x000284D8 _ZN7zk_util11PokeReelSysD0Ev set=fpreg
extern "C" void f_DllSangoZukan_00000228(void* memory);
namespace zk_util {
class PokeReelSys {
public:
    virtual ~PokeReelSys();
    u8 pad_4[0x18];
    void* m_1C;
    ::Unk_Owned* m_20;
};
PokeReelSys::~PokeReelSys() {
    if (m_20 != 0) {
        delete m_20;
        m_20 = 0;
    }
    if (m_1C != 0) {
        f_DllSangoZukan_00000228(m_1C);
        m_1C = 0;
    }
}
}
