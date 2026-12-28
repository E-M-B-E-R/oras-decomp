// file: src/main/unsorted/sub_004905F0__0x004905F0.cpp
#include "types.h"
// Every name that is not the game's is a guess.
//! 0x004905F0 sub_004905F0 set=fpreg
class Unk_Model {
public:
#define V(n) virtual void Vf##n##0(); virtual void Vf##n##1(); virtual void Vf##n##2(); virtual void Vf##n##3(); virtual void Vf##n##4(); virtual void Vf##n##5(); virtual void Vf##n##6(); virtual void Vf##n##7(); virtual void Vf##n##8(); virtual void Vf##n##9();
    V(0) V(1) V(2) V(3) V(4)
    virtual void Vf50();
    virtual void SetFrame(u32 at, f32 frame);
    virtual void Vf52();
    virtual void SetSpeed(u32 at, f32 speed);
};
struct Unk_Fall { u8 pad_0[0x68]; u32 unk_68; u8 pad_6C[6]; u16 unk_72; u16 unk_74; u8 pad_76[0x6A]; Unk_Model* unk_E0; };
extern "C" void sub_004905F0(Unk_Fall* fall) {
    if (fall->unk_68 != 0) {
        if (fall->unk_72 == 1) {
            fall->unk_E0->SetFrame(0, 0.0f);
            fall->unk_E0->SetSpeed(0, 1.0f);
        }
        if (fall->unk_74 == 1) {
            fall->unk_E0->SetFrame(1, 0.0f);
            fall->unk_E0->SetSpeed(1, 1.0f);
        }
    }
}
