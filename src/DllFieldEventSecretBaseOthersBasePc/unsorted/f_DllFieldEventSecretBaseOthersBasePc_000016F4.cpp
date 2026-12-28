// file: src/main/unsorted/f_DllFieldEventSecretBaseOthersBasePc_000016F4__DllFieldEventSecretBaseOthersBasePc_0x000016F4.cpp
#include "types.h"
// Takes down everything the secret base's PC made. Names are guesses.
struct Unk_PcPart {
    virtual ~Unk_PcPart();
};
struct Unk_PcView {
    virtual void Unk_v0();
    virtual void Unk_v1();
    virtual void Unk_v2();
    virtual void Unk_v3();
    virtual void Unk_v4();
    virtual ~Unk_PcView();
};
struct t_DllFieldEventSecretBaseOthersBasePc_000002B0 { ~t_DllFieldEventSecretBaseOthersBasePc_000002B0(); };  // a message, known by its destructor
struct Unk_PcWork {
    u8 pad_0[0x24];
    u8 unk_24[0x20];
    Unk_PcPart* unk_44;
    Unk_PcPart* unk_48;
    u8 pad_4C[0xC];
    Unk_PcPart* unk_58;
    t_DllFieldEventSecretBaseOthersBasePc_000002B0* m_message;
    Unk_PcPart* unk_60;
    Unk_PcPart* unk_64;
    Unk_PcPart* unk_68;
    Unk_PcPart* unk_6C[0x20];
    Unk_PcPart* unk_EC[0x20];
    Unk_PcPart* unk_16C;
    Unk_PcPart* unk_170;
    u8 pad_174[0xC4];
    Unk_PcView* unk_238;
};
extern "C" void f_DllFieldEventSecretBaseOthersBasePc_000002B8(void* object);
//! DllFieldEventSecretBaseOthersBasePc:0x000016F4 f_DllFieldEventSecretBaseOthersBasePc_000016F4 set=fpreg
template <class T>
static inline void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
extern "C" u32 f_DllFieldEventSecretBaseOthersBasePc_000016F4(Unk_PcWork* me) {
    Drop(me->unk_238);
    Drop(me->unk_170);
    Drop(me->unk_16C);
    for (s32 i = 0; i < 0x20; i++) {
        if (me->unk_EC[i] != 0) {
            delete me->unk_EC[i];
            me->unk_EC[i] = 0;
        }
        if (me->unk_6C[i] != 0) {
            delete me->unk_6C[i];
            me->unk_6C[i] = 0;
        }
    }
    Drop(me->unk_68);
    Drop(me->unk_64);
    Drop(me->unk_60);
    Drop(me->m_message);
    Drop(me->unk_58);
    Drop(me->unk_48);
    Drop(me->unk_44);
    f_DllFieldEventSecretBaseOthersBasePc_000002B8(me->unk_24);
    return 1;
}
