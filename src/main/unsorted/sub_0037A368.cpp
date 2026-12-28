// file: src/main/unsorted/_ZN3gfl3grp3g3d13H3dResTextureC1Ev__0x0037A368.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
//! 0x0037A368 _ZN3gfl3grp3g3d13H3dResTextureC1Ev
namespace gfl { namespace grp { namespace g3d {
class H3dResTextureBase {
public:
    H3dResTextureBase() { unk_4 = 0; unk_8 = -1; }
    virtual ~H3dResTextureBase();
    u32 unk_4; s32 unk_8;
};
class H3dResTexture : public H3dResTextureBase {
public:
    H3dResTexture();
    virtual ~H3dResTexture();
    u32 unk_C;
};
H3dResTexture::H3dResTexture() { unk_C = 0; }
} } }
