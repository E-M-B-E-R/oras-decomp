// file: src/main/unsorted/_ZN3app19PhotoSaverViewUpperD0Ev__DllPhotoSaverSecretBase_0x000014E8.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! DllPhotoSaverSecretBase:0x000014E8 _ZN3app19PhotoSaverViewUpperD0Ev set=fpreg
struct t_DllPhotoSaverSecretBase_00000300 {
    virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4();
    virtual ~t_DllPhotoSaverSecretBase_00000300();
    virtual void Vf7();
};
namespace app {
class Unk_UpperBase : public t_DllPhotoSaverSecretBase_00000300 {
public:
    virtual ~Unk_UpperBase() {}
    void f_DllPhotoSaverSecretBase_00000230();
    void f_DllPhotoSaverSecretBase_000002F8();
};
class PhotoSaverViewUpper : public Unk_UpperBase {
public:
    virtual ~PhotoSaverViewUpper();
};
PhotoSaverViewUpper::~PhotoSaverViewUpper() {
    f_DllPhotoSaverSecretBase_00000230();
    f_DllPhotoSaverSecretBase_000002F8();
}
}
