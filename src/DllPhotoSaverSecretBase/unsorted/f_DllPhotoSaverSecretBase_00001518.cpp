// file: src/main/unsorted/_ZN3app19PhotoSaverViewUpperD1Ev__DllPhotoSaverSecretBase_0x00001518.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! DllPhotoSaverSecretBase:0x00001518 _ZN3app19PhotoSaverViewUpperD1Ev
extern "C" void f_DllPhotoSaverSecretBase_00000230(void*);
extern "C" void f_DllPhotoSaverSecretBase_000002F8(void*);
class t_DllPhotoSaverSecretBase_00000300 {  // app::ui::UIView, known by its destructor
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllPhotoSaverSecretBase_00000300();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
};
namespace app {
class PhotoSaverViewUpper : public ::t_DllPhotoSaverSecretBase_00000300 {
public:
    virtual ~PhotoSaverViewUpper();
};
PhotoSaverViewUpper::~PhotoSaverViewUpper() {
    f_DllPhotoSaverSecretBase_00000230(this);
    f_DllPhotoSaverSecretBase_000002F8(this);
}
}
