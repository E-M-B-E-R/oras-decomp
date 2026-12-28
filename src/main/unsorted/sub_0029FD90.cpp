// file: src/main/unsorted/_ZN10t_005DA65CC1Ev__0x0029FD90.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x0029FD90 _ZN10t_005DA65CC1Ev
class t_00163E00 { public: t_00163E00(const void* data, u32 size); ~t_00163E00(); u32 unk_0[8]; };
class t_005DA6B0 {
public:
    t_005DA6B0() : unk_10(0, 0), unk_30(0, 0) {}
    virtual ~t_005DA6B0();
    u32 unk_4[3];
    t_00163E00 unk_10;
    t_00163E00 unk_30;
};
class t_005DA554 : public t_005DA6B0 { public: t_005DA554() {} virtual ~t_005DA554(); };
class t_005DA6F8 { public: virtual ~t_005DA6F8(); u32 unk_4; t_005DA554 unk_8; };
class t_005DA65C : public t_005DA6F8 { public: t_005DA65C(); virtual ~t_005DA65C(); };
t_005DA65C::t_005DA65C() {}
