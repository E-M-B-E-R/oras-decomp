// file: src/main/unsorted/_ZN5field10secretBase25SecretBaseCursorGridModelD0Ev.cpp
#include "field/secretBase/SecretBaseCursorGridModel.h"

// The deleting destructor of the cursor's grid model: clears the model (f_DllUSSecretBase_000081C8),
// then frees it.

void f_DllUSSecretBase_000081C8(void *);

//! DllUSSecretBase:0x000033B0 _ZN5field10secretBase25SecretBaseCursorGridModelD0Ev set=fpreg
field::secretBase::SecretBaseCursorGridModel::~SecretBaseCursorGridModel() {
    f_DllUSSecretBase_000081C8(this);
}
