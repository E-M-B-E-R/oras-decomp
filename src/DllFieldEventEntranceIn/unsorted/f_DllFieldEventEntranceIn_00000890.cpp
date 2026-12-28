// file: src/main/unsorted/f_DllFieldEventEntranceIn_00000890.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

extern void f_DllFieldEventEntranceIn_000001B0(u32 id, u32 a1, s32 a2, u32 a3);  // a guess: starts a sound

namespace field {
class EventEntranceInPerformanceMAT {
public:
    u8 unk_0[0x54];
    u32 m_seq;
    u8 unk_58[0x8];
    u8 m_frame;

    u32 f_DllFieldEventEntranceIn_00000890();
};
}  // namespace field

// step 0 starts a sound and resets the frame count; then it counts frames and answers 2 on the fourth
//! DllFieldEventEntranceIn:0x00000890 f_DllFieldEventEntranceIn_00000890
u32 field::EventEntranceInPerformanceMAT::f_DllFieldEventEntranceIn_00000890() {
    switch (m_seq) {
    case 0:
        f_DllFieldEventEntranceIn_000001B0(0xA001D, 0, -1, 0);
        m_frame = 0;
        m_seq++;
    case 1:
        if (++m_frame == 4) {
            return 2;
        }
        break;
    }
    return 0;
}
