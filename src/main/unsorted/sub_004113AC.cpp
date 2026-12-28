// file: src/main/unsorted/_ZN10t_005DF7C8C1Ev__0x004113AC.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x004113AC _ZN10t_005DF7C8C1Ev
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
class t_005DF7C8 : public Unk_First, public Unk_Second {
public:
    t_005DF7C8();
    virtual ~t_005DF7C8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 unk_8;
};
t_005DF7C8::t_005DF7C8() : unk_8(0) {}
