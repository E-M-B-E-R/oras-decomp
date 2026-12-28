// file: src/main/unsorted/sub_004C71C4__0x004C71C4.cpp
// The same code as 0x004C70CC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004C71C4 sub_004C71C4
struct Unk_File {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual bool IsOpen();
    u8 pad_4[0x24];
    u8 m_mode;
};
extern "C" bool sub_004C71C4(Unk_File* self) {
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
