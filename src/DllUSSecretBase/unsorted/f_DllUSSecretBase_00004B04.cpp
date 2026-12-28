// file: src/main/unsorted/_ZN5field10secretBase29SecretBaseGoodsModelWarpPanelD0Ev.cpp
#include "types.h"

// a member type known only by its destructor (import veneer to code.bin 0x003AA8B8)
struct t_DllUSSecretBase_00000318 {
    ~t_DllUSSecretBase_00000318();
};

namespace field {
namespace secretBase {
// Field names are guesses; the base destructor clears what the object refers to.
class SecretBaseGoodsModel {
public:
    virtual ~SecretBaseGoodsModel() { Clear(); }
    void Clear() {
        m_8 = 0;
        m_4c = 0;
        m_44 = 0;
        m_48 = 0;
        m_50 = 0;
    }
    u32 unk_4;
    u32 m_8;
    u8 unk_c[0x38];
    u32 m_44;
    u32 m_48;
    u32 m_4c;
    u32 m_50;
    u32 unk_54;
};

class SecretBaseGoodsModelWarpPanel : public SecretBaseGoodsModel {
public:
    t_DllUSSecretBase_00000318 m_58;
    virtual ~SecretBaseGoodsModelWarpPanel();
};

//! DllUSSecretBase:0x00004B04 _ZN5field10secretBase29SecretBaseGoodsModelWarpPanelD0Ev
SecretBaseGoodsModelWarpPanel::~SecretBaseGoodsModelWarpPanel() {
}
}
}
