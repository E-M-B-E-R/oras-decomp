// file: src/main/unsorted/_ZN10t_005D95C0C1Ev__0x0028FEA8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x0028FEA8 _ZN10t_005D95C0C1Ev
class Unk_Base { public:
    Unk_Base() { unk_10 = true; unk_8 = false; unk_4 = 0; unk_C = 0; }
    virtual ~Unk_Base();
    u32 unk_4; bool unk_8; u32 unk_C; bool unk_10; };
class t_005D95C0 : public Unk_Base { public: t_005D95C0(); virtual ~t_005D95C0(); };
t_005D95C0::t_005D95C0() {}
