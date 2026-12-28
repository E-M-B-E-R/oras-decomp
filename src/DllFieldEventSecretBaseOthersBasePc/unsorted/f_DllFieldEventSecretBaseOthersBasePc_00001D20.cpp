// file: src/main/unsorted/f_DllFieldEventSecretBaseOthersBasePc_00001D20.cpp
#include "types.h"

void* f_DllFieldEventSecretBaseOthersBasePc_00000330(void* a0);  // DllField 0x000E5E48, a getter
void f_DllFieldEventSecretBaseOthersBasePc_00000358(void* a0);   // DllField 0x00026EE0
bool f_DllFieldEventSecretBaseOthersBasePc_00000360(void* a0);   // DllField 0x000934C8

struct Unk_1D20_Work {  // a guess
    u8 pad_0[0x259];
    u8 m_259;
};

struct Unk_1D20 {  // a guess: field::EventSecretBasePc
    u8 pad_0[0x18];
    void* m_18;
    u8 pad_1C[0x8];
    Unk_1D20_Work* m_24;
    s32 m_28;
};

//! DllFieldEventSecretBaseOthersBasePc:0x00001D20 f_DllFieldEventSecretBaseOthersBasePc_00001D20
bool f_DllFieldEventSecretBaseOthersBasePc_00001D20(Unk_1D20* p) {
    switch (p->m_28) {
    case 0:
        if (p->m_24->m_259) {
            f_DllFieldEventSecretBaseOthersBasePc_00000358(f_DllFieldEventSecretBaseOthersBasePc_00000330(p->m_18));
            p->m_28++;
        }
        break;
    case 1:
        if (f_DllFieldEventSecretBaseOthersBasePc_00000360(f_DllFieldEventSecretBaseOthersBasePc_00000330(p->m_18))) {
            return true;
        }
        break;
    }
    return false;
}
