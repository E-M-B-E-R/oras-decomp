// file: src/main/unsorted/_ZN3gfl3grp3g3d11H3dResourceC1Ev__0x00374E7C.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
//! 0x00374E7C _ZN3gfl3grp3g3d11H3dResourceC1Ev
namespace gfl { namespace grp { namespace g3d {
class H3dResource {
public:
    H3dResource();
    virtual ~H3dResource();
    void Clear() {
        m_align = 0x10000;
        unk_2C = 0;
        unk_30 = 0;
        unk_34 = 0;
        unk_38 = 0;
        unk_3C = 0;
        unk_40 = 0;
        unk_44 = 0;
        unk_48 = 0;
    }
    u32 m_size;
    u32 m_align;
    u8 pad_C[0x20];
    u32 unk_2C, unk_30, unk_34, unk_38, unk_3C, unk_40, unk_44, unk_48;
};
H3dResource::H3dResource() {
    m_size = 0x10000;
    Clear();
}
} } }
