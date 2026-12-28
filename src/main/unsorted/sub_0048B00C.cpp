// file: src/main/unsorted/sub_0048B00C.cpp
#include "types.h"

// Names and layouts are guesses; offsets are from the binary.
void sub_0011C448(u32);
void sub_0044FF04(u32);
void sub_00139DA4(void *);
void sub_0048B04C();

struct Unk_48B00C_Event {
    u8 pad_00[0x1C];
    void *m_1C;
    bool m_20;
};

// the last call goes to the function placed right after, so the linker left a NOP there
//! 0x0048B00C sub_0048B00C
void sub_0048B00C(Unk_48B00C_Event *self)
{
    sub_0011C448(1);
    sub_0044FF04(0);
    if (self->m_20) {
        sub_00139DA4(self->m_1C);
        self->m_1C = 0;
        self->m_20 = false;
    }
    sub_0048B04C();
}
