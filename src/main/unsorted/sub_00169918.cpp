// file: src/main/unsorted/sub_00169918__0x00169918.cpp
// The same shape as 0x004239B8 with other constants or offsets; type and field names are guesses.
#include "Unk_ResultRetry.h"
#include "types.h"

struct Unk_GflnetListener24 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9();
    virtual void OnEvent10(void* arg, u32 val);
};

struct Unk_GflnetListeners24 {
    u8 m_pad0[0x1C];
    Unk_GflnetListener24* m_listeners[4];
};
//! 0x00169918 sub_00169918
void sub_00169918(Unk_GflnetListeners24* self, void* p) {
    for (s32 i = 0; i < 4; i++) {
        if (self->m_listeners[i] == p) {
            self->m_listeners[i] = 0;
            break;
        }
    }
}

