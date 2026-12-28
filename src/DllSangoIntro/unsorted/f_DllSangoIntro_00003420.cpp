// file: src/main/unsorted/f_DllSangoIntro_00003420__DllSangoIntro_0x00003420.cpp
#include "types.h"
// Class names with t_ or Unk_ and all field names are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
//! DllSangoIntro:0x00003420 f_DllSangoIntro_00003420 set=fpreg
struct Unk_Models {
    u8 pad_0[0x48];
    void* unk_48;
    u8 pad_4C[0x30];
    Unk_Owned* unk_7C[3];
    Unk_Owned* unk_88;
    Unk_Owned* unk_8C;
    Unk_Owned* unk_90;
    Unk_Owned* unk_94;
    Unk_Owned* unk_98;
};
static void Drop(Unk_Owned*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
extern "C" void f_DllSangoIntro_00003420(Unk_Models* models) {
    if (models->unk_48 != 0) {
        Drop(models->unk_98);
        Drop(models->unk_8C);
        Drop(models->unk_90);
        Drop(models->unk_94);
        for (s32 i = 0; i < 3; i++) {
            if (models->unk_7C[i] != 0) {
                delete models->unk_7C[i];
                models->unk_7C[i] = 0;
            }
        }
        Drop(models->unk_88);
        models->unk_48 = 0;
    }
}
