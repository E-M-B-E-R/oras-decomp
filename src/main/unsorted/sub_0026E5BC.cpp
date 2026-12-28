// file: src/main/unsorted/_ZN10t_005D799CC1Ev__0x0026E5BC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x0026E5BC _ZN10t_005D799CC1Ev
class t_0017F3C8 { public: t_0017F3C8(); ~t_0017F3C8(); u32 unk_0[2]; };
struct Unk_Vector { u32 unk_0; u32 unk_4; u32 unk_8; Unk_Vector() : unk_0(0), unk_4(0), unk_8(0) {} };
class t_005D9644 {
public:
    t_005D9644() {}
    virtual ~t_005D9644();
    u32 unk_4[3];
    t_0017F3C8 name;
    Unk_Vector unk_18;
    Unk_Vector unk_24;
    Unk_Vector unk_30;
};
class t_005D799C : public t_005D9644 { public: t_005D799C(); virtual ~t_005D799C(); };
t_005D799C::t_005D799C() {}
