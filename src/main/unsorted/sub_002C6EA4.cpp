// file: src/main/unsorted/_ZN10t_005DB17CC1Ev__0x002C6EA4.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x002C6EA4 _ZN10t_005DB17CC1Ev
extern "C" void sub_003016E0(void* dst, u32 size);
class t_005DB17C {
public:
    t_005DB17C();
    virtual void vf0();
    u32 unk_4;
    u8 m_data[0x78];
};
t_005DB17C::t_005DB17C() {
    sub_003016E0(m_data, sizeof(m_data));
}
