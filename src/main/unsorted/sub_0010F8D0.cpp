// file: src/main/unsorted/_ZN10t_005DB14CC1Ev__0x0010F8D0.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0010F8D0 _ZN10t_005DB14CC1Ev
extern "C" void sub_003016E0(void* dst, u32 size);
class t_005DB14C {
public:
    t_005DB14C();
    virtual void vf0();
    u8 m_data[0x408];
};
t_005DB14C::t_005DB14C() {
    sub_003016E0(m_data, sizeof(m_data));
}
