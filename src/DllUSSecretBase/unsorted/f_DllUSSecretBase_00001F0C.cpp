// file: src/main/unsorted/_ZN5field10secretBase21SecretBaseCursorModelD0Ev.cpp
#include "types.h"

// The deleting destructor of the cursor's model. field::secretBase::SecretBaseCursorModel is the game's name;
// the other names and the number of virtual methods are guesses.

void f_DllUSSecretBase_00008688(void* model);  // clears the model

namespace field {
namespace secretBase {

class SecretBaseCursorModel {
public:
    virtual void Vf0(u32 a1);
    virtual void Vf1(u32 a1);
    virtual void Vf2(u32 a1, f32 a2, f32 a3, f32 a4);
    virtual void Vf3();
    virtual ~SecretBaseCursorModel();
};

//! DllUSSecretBase:0x00001F0C _ZN5field10secretBase21SecretBaseCursorModelD0Ev set=fpreg
SecretBaseCursorModel::~SecretBaseCursorModel() {
    f_DllUSSecretBase_00008688(this);
}

}
}
