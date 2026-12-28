// file: src/main/unsorted/sub_0049058C__0x0049058C.cpp
#include "types.h"
// Every name that is not the game's is a guess.
//! 0x0049058C sub_0049058C
class Unk_Model {
public:
#define V(n) virtual void Vf##n##0(); virtual void Vf##n##1(); virtual void Vf##n##2(); virtual void Vf##n##3(); virtual void Vf##n##4(); virtual void Vf##n##5(); virtual void Vf##n##6(); virtual void Vf##n##7(); virtual void Vf##n##8(); virtual void Vf##n##9();
    V(0) V(1) V(2) V(3) V(4) V(5)
    virtual void Vf60(); virtual void Vf61();
    virtual bool Vf62(u32 at);
    virtual bool Vf63(u32 at);
};
struct Unk_Fall { u8 pad_0[0x68]; u32 unk_68; u8 pad_6C[0x74]; Unk_Model* unk_E0; };
extern "C" bool sub_0049058C(Unk_Fall* fall) {
    if (fall->unk_68 != 0) {
        for (u32 i = 0; i < 2; i++) {
            if (!fall->unk_E0->Vf63(i) && !fall->unk_E0->Vf62(i)) {
                return false;
            }
        }
    }
    return true;
}
