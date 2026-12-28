// file: src/main/unsorted/sub_00490DE0__0x00490DE0.cpp
#include "types.h"
// All names are guesses.
void sub_00450470(void *obj, u32 frames);
void sub_0044FD40(void *obj, u32 frames, s32 count);
struct Unk_490DE0_Effect {
    u8 pad_00[0x64];
    void *m_64;
    u8 pad_68[0xF8 - 0x68];
    bool m_F8;
    bool m_F9;
    void Stop(u32 frames) {
        if (!m_F9) {
            return;
        }
        if (m_F8) {
            sub_00450470(m_64, frames);
        } else {
            sub_0044FD40(m_64, frames, -1);
        }
    }
};
//! 0x00490DE0 sub_00490DE0
void sub_00490DE0(Unk_490DE0_Effect *self) {
    if (self->m_64 == 0) {
        return;
    }
    self->Stop(10);
}
