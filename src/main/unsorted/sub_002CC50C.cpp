// file: src/main/unsorted/_ZN10t_005DB21CC1Ev__0x002CC50C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x002CC50C _ZN10t_005DB21CC1Ev
extern "C" void sub_003016E0(void* dst, u32 size);
class t_005DB21C {
public:
    t_005DB21C();
    virtual void vf0();
    u8 m_data[0x108];
};
t_005DB21C::t_005DB21C() {
    sub_003016E0(m_data, sizeof(m_data));
}
