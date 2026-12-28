// file: src/main/unsorted/_ZN3app7townmap11TownmapDataD1Ev__0x00366FEC.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
extern "C" void sub_00139DA4(void* memory);
//! 0x00366FEC _ZN3app7townmap11TownmapDataD1Ev
class t_003D9F08 { public: ~t_003D9F08(); u32 unk_0; };
namespace app { namespace townmap {
class TownmapData {
public:
    virtual ~TownmapData();
    void* m_4;
    u32 unk_8;
    t_003D9F08* m_C;
    void* m_10;
};
TownmapData::~TownmapData() {
    if (m_10 != 0) {
        sub_00139DA4(m_10);
        m_10 = 0;
    }
    if (m_C != 0) {
        delete m_C;
        m_C = 0;
    }
    if (m_4 != 0) {
        sub_00139DA4(m_4);
        m_4 = 0;
    }
}
} }
