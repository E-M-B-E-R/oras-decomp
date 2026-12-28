// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_00005B94.cpp
#include "types.h"

// Names and layouts are guesses; only the offsets are the game's.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

class Unk_Menu {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual ~Unk_Menu();
};

struct t_DllFieldEventSecretBaseMyBasePc_00000310 {  // known by its destructor
    ~t_DllFieldEventSecretBaseMyBasePc_00000310();
};

struct Unk_Loader {
    u8 pad_0[0x20];
};
void f_DllFieldEventSecretBaseMyBasePc_00000728(Unk_Loader* a0);

struct Unk_PcProc {
    u8 pad_0[0x24];
    Unk_Loader unk_24;
    Unk_Part* unk_44;
    Unk_Part* unk_48;
    u8 pad_4C[0xC];
    Unk_Part* unk_58;
    t_DllFieldEventSecretBaseMyBasePc_00000310* unk_5C;
    Unk_Part* unk_60;
    Unk_Part* unk_64;
    Unk_Part* unk_68;
    Unk_Part* unk_6C[32];
    Unk_Part* unk_EC[32];
    Unk_Part* unk_16C;
    Unk_Part* unk_170;
    u8 pad_174[0x238 - 0x174];
    Unk_Menu* unk_238;
};

// deletes everything the proc made, then ends its loader
//! DllFieldEventSecretBaseMyBasePc:0x00005B94 f_DllFieldEventSecretBaseMyBasePc_00005B94 set=fpreg
extern "C" bool f_DllFieldEventSecretBaseMyBasePc_00005B94(Unk_PcProc* a0) {
    if (a0->unk_238 != 0) {
        delete a0->unk_238;
        a0->unk_238 = 0;
    }
    if (a0->unk_170 != 0) {
        delete a0->unk_170;
        a0->unk_170 = 0;
    }
    if (a0->unk_16C != 0) {
        delete a0->unk_16C;
        a0->unk_16C = 0;
    }
    for (s32 i = 0; i < 32; i++) {
        if (a0->unk_EC[i] != 0) {
            delete a0->unk_EC[i];
            a0->unk_EC[i] = 0;
        }
        if (a0->unk_6C[i] != 0) {
            delete a0->unk_6C[i];
            a0->unk_6C[i] = 0;
        }
    }
    if (a0->unk_68 != 0) {
        delete a0->unk_68;
        a0->unk_68 = 0;
    }
    if (a0->unk_64 != 0) {
        delete a0->unk_64;
        a0->unk_64 = 0;
    }
    if (a0->unk_60 != 0) {
        delete a0->unk_60;
        a0->unk_60 = 0;
    }
    if (a0->unk_5C != 0) {
        delete a0->unk_5C;
        a0->unk_5C = 0;
    }
    if (a0->unk_58 != 0) {
        delete a0->unk_58;
        a0->unk_58 = 0;
    }
    if (a0->unk_48 != 0) {
        delete a0->unk_48;
        a0->unk_48 = 0;
    }
    if (a0->unk_44 != 0) {
        delete a0->unk_44;
        a0->unk_44 = 0;
    }
    f_DllFieldEventSecretBaseMyBasePc_00000728(&a0->unk_24);
    return true;
}
