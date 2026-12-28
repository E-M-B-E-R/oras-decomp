// file: src/main/unsorted/f_DllFieldEventSecretBaseOthersBasePc_00001878.cpp
#include "types.h"

class Unk_1878_Obj {  // a guess: an object called through its vtable slot 9
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};

struct Unk_1878 {  // a guess: field::secret_base::SecretBasePcProc's layout
    u8 pad_0[0x54];
    s8 m_54;
    u8 pad_55[0x238 - 0x55];
    Unk_1878_Obj* m_238;
    u8 pad_23C[0x259 - 0x23C];
    u8 m_259;
};

//! DllFieldEventSecretBaseOthersBasePc:0x00001878 f_DllFieldEventSecretBaseOthersBasePc_00001878
void f_DllFieldEventSecretBaseOthersBasePc_00001878(Unk_1878* p) {
    if (!p->m_259) {
        s8 s = p->m_54;
        if (s != 0 && s != 1 && s != 2 && s != 3) {
            p->m_238->vf9();
        }
    }
}
