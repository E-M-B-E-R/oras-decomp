// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_00006200.cpp
#include "types.h"

void* f_DllFieldEventSecretBaseMyBasePc_000001E0(void* a0);  // DllField 0x000E5E48, a getter
void f_DllFieldEventSecretBaseMyBasePc_000001E8(void* a0);   // DllField 0x00026EE0
bool f_DllFieldEventSecretBaseMyBasePc_00000230(void* a0);   // DllField 0x000934C8

struct Unk_6200_Work {  // a guess
    u8 pad_0[0x259];
    u8 m_259;
};

struct Unk_6200 {  // a guess: field::EventSecretBasePc
    u8 pad_0[0x18];
    void* m_18;
    u8 pad_1C[0x8];
    Unk_6200_Work* m_24;
    s32 m_28;
};

//! DllFieldEventSecretBaseMyBasePc:0x00006200 f_DllFieldEventSecretBaseMyBasePc_00006200
bool f_DllFieldEventSecretBaseMyBasePc_00006200(Unk_6200* p) {
    switch (p->m_28) {
    case 0:
        if (p->m_24->m_259) {
            f_DllFieldEventSecretBaseMyBasePc_000001E8(f_DllFieldEventSecretBaseMyBasePc_000001E0(p->m_18));
            p->m_28++;
        }
        break;
    case 1:
        if (f_DllFieldEventSecretBaseMyBasePc_00000230(f_DllFieldEventSecretBaseMyBasePc_000001E0(p->m_18))) {
            return true;
        }
        break;
    }
    return false;
}
