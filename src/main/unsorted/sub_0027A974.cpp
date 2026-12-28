// file: src/main/unsorted/_ZN10t_005D8918D1Ev__0x0027A974.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0027A974 _ZN10t_005D8918D1Ev set=fpreg
extern "C" void sub_00160F18(void* memory);
class t_0018627C { public: ~t_0018627C(); u32 unk_0[2]; };
class t_002AD0D4 { public: ~t_002AD0D4(); u32 unk_0[3]; };
struct Unk_Base { void* memory; u32 unk_4[2]; ~Unk_Base() { sub_00160F18(memory); } };
struct Unk_Buffer : public Unk_Base { ~Unk_Buffer() {} };
class t_005D9BE0 {
public:
    virtual ~t_005D9BE0() {}
    u32 unk_4;
    t_0018627C name;
    t_002AD0D4 unk_10;
    t_002AD0D4 unk_1C;
    Unk_Buffer unk_28;
};
class t_005D8918 : public t_005D9BE0 { public: virtual ~t_005D8918(); };
t_005D8918::~t_005D8918() {}
