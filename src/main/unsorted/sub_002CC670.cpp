// file: src/main/unsorted/_ZN10t_005DB22CC1Ev__0x002CC670.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x002CC670 _ZN10t_005DB22CC1Ev
extern "C" void sub_003016E0(void* dst, u32 size);
class t_005DB22C {
public:
    t_005DB22C();
    virtual void vf0();
    u8 m_data[0x60];
};
t_005DB22C::t_005DB22C() {
    sub_003016E0(m_data, sizeof(m_data));
}
