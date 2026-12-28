// file: src/main/unsorted/_ZN10t_005DA424C1Ev__0x0029EEA0.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0029EEA0 _ZN10t_005DA424C1Ev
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
class t_005DA680 { public: virtual ~t_005DA680(); u32 unk_4; t_005DA554 unk_8; };
class t_005DA424 : public t_005DA680 { public: t_005DA424(); virtual ~t_005DA424(); };
t_005DA424::t_005DA424() {}
