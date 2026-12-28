// file: src/main/unsorted/f_DllPhotoSaverSecretBase_00000964__DllPhotoSaverSecretBase_0x00000964.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllPhotoSaverSecretBase:0x00000964 f_DllPhotoSaverSecretBase_00000964
struct t_DllPhotoSaverSecretBase_00000210 { ~t_DllPhotoSaverSecretBase_00000210(); };  // known by its destructor
struct Unk_SaverView {
    u8 pad_0[0x80];
    t_DllPhotoSaverSecretBase_00000210* unk_80;
    Unk_Owned* unk_84;
};
extern "C" {
void* f_DllPhotoSaverSecretBase_00000218(void* view);
void f_DllPhotoSaverSecretBase_00000220(void* layout);
void f_DllPhotoSaverSecretBase_00000228(void* layout);
void f_DllPhotoSaverSecretBase_00000230(void* view);
}
extern "C" void f_DllPhotoSaverSecretBase_00000964(Unk_SaverView* me) {
    SafeDelete(me->unk_80);
    SafeDelete(me->unk_84);
    f_DllPhotoSaverSecretBase_00000220(f_DllPhotoSaverSecretBase_00000218(me));
    f_DllPhotoSaverSecretBase_00000228(f_DllPhotoSaverSecretBase_00000218(me));
    f_DllPhotoSaverSecretBase_00000230(me);
}
