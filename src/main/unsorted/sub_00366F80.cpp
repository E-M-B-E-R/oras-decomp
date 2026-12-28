// file: src/main/unsorted/_ZN3app7townmap11TownmapDataD0Ev__0x00366F80.cpp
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

//! 0x00366F80 _ZN3app7townmap11TownmapDataD0Ev
class t_003D9F08 {
public:
    ~t_003D9F08();
};
extern "C" void sub_00139DA4(void* memory);
namespace app { namespace townmap {
class TownmapData {
public:
    virtual ~TownmapData();
    void* m_4;
    u32 unk_8;
    ::t_003D9F08* m_C;
    void* m_10;
};
TownmapData::~TownmapData() {
    if (m_10 != 0) { sub_00139DA4(m_10); m_10 = 0; }
    SafeDelete(m_C);
    if (m_4 != 0) { sub_00139DA4(m_4); m_4 = 0; }
}
} }
