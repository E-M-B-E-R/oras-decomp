// file: src/main/unsorted/_ZN10t_005D8928C1Ev__0x0027A9B0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x0027A9B0 _ZN10t_005D8928C1Ev
class t_0017F3C8 { public: t_0017F3C8(); ~t_0017F3C8(); u32 unk_0[2]; };
struct Unk_Vector { u32 unk_0; u32 unk_4; u32 unk_8; Unk_Vector() : unk_0(0), unk_4(0), unk_8(0) {} };
class t_005D9BF0 {
public:
    t_005D9BF0() {}
    virtual ~t_005D9BF0();
    u32 unk_4;
    t_0017F3C8 name;
    Unk_Vector unk_10;
    Unk_Vector unk_1C;
    Unk_Vector unk_28;
};
class t_005D8928 : public t_005D9BF0 { public: t_005D8928(); virtual ~t_005D8928(); };
t_005D8928::t_005D8928() {}
