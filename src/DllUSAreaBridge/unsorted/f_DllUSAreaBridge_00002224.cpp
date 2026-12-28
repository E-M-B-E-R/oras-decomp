// file: src/main/unsorted/f_DllUSAreaBridge_00002224.cpp
#include "types.h"

// Slot 3 of field::FieldUniqueSequenceBridge: tells the object at +0xC to finish up.
// The object's class and the names of its virtual functions are guesses.

class Unk_BridgeWork {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void Start();
    virtual bool Update();
    virtual void End();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void SetFlag(bool on);
    virtual void Reset();
};

struct Unk_BridgeSeq {
    u8 pad_0[0xc];
    Unk_BridgeWork* m_work;
};

//! DllUSAreaBridge:0x00002224 f_DllUSAreaBridge_00002224
extern "C" void f_DllUSAreaBridge_00002224(Unk_BridgeSeq* self) {
    if (self->m_work != 0) {
        self->m_work->End();
        self->m_work->SetFlag(true);
        self->m_work->Reset();
    }
}
