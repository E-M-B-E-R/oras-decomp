// file: src/main/unsorted/_ZN3app25PhotoSaverProc_SecretBaseD1Ev__DllPhotoSaverSecretBase_0x0000186C.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! DllPhotoSaverSecretBase:0x0000186C _ZN3app25PhotoSaverProc_SecretBaseD1Ev
class t_DllPhotoSaverSecretBase_000001F8 {  // the heap of app::util
public:
    ~t_DllPhotoSaverSecretBase_000001F8();
    u32 unk_0[6];
};
extern "C" void f_DllPhotoSaverSecretBase_00000200(void* memory);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (unk_14 != 0) {
            f_DllPhotoSaverSecretBase_00000200(unk_14);
            unk_14 = 0;
        }
    }
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x10];
    void* unk_14;
    u32 unk_18;
    u32 unk_1C;
};
}
}
class Unk_PhotoListener {
public:
    virtual void Handle0();
    u32 unk_4;
};
namespace app {
class PhotoSaverProc : public gfl::proc::BaseProcess, public Unk_PhotoListener {
public:
    virtual ~PhotoSaverProc() {}
    virtual void vf12();
    t_DllPhotoSaverSecretBase_000001F8 m_heap;
};
class PhotoSaverProc_SecretBase : public PhotoSaverProc {
public:
    virtual ~PhotoSaverProc_SecretBase();
};
PhotoSaverProc_SecretBase::~PhotoSaverProc_SecretBase() {
}
}
