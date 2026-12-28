// file: src/main/unsorted/f_DllUSAreaBridge_00002280.cpp
#include "types.h"

// Slot 2 of field::FieldUniqueSequenceBridge: runs the object at +0xC through its steps; true once done.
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
    u8 m_step;
};

//! DllUSAreaBridge:0x00002280 f_DllUSAreaBridge_00002280
extern "C" bool f_DllUSAreaBridge_00002280(Unk_BridgeSeq* self) {
    if (self->m_work == 0) {
        return true;
    }
    switch (self->m_step) {
    case 0:
        self->m_work->Start();
        self->m_step++;
        break;
    case 1:
        if (self->m_work->Update()) {
            self->m_step++;
        }
        break;
    case 2:
        return true;
    }
    return false;
}
