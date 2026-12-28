// file: src/main/unsorted/_ZN10t_005DF820C1Ev__0x004115DC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004115DC _ZN10t_005DF820C1Ev
class Unk_First {
public:
    virtual ~Unk_First() {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
};
class Unk_Second {
public:
    virtual void vf0();
};
class t_005DF820 : public Unk_First, public Unk_Second {
public:
    t_005DF820();
    virtual ~t_005DF820();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 unk_8;
};
t_005DF820::t_005DF820() : unk_8(0) {}
