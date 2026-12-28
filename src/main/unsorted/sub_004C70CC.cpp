// file: src/main/unsorted/sub_004C70CC__0x004C70CC.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004C70CC sub_004C70CC
struct Unk_File {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual bool IsOpen();
    u8 pad_4[0x24];
    u8 m_mode;
};
extern "C" bool sub_004C70CC(Unk_File* self) {
    if (!self->IsOpen()) {
        return false;
    }
    switch (self->m_mode) {
    case 0:
        return false;
    case 1:
    case 2:
        return true;
    }
    return false;
}
