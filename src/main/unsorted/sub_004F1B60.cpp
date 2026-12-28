// file: src/main/unsorted/_ZThn68_N10t_005DC794D0Ev__0x004F1B60.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004F1B60 _ZThn68_N10t_005DC794D0Ev set=fpreg
struct Unk_Channel { ~Unk_Channel() {} u32 unk_0; };
extern "C" void sub_00335F28(void* self);
struct t_005DC6FC {
    virtual ~t_005DC6FC();
    virtual void Vf2(); virtual void Vf3(); virtual void Vf4(); virtual void Vf5(); virtual void Vf6(); virtual void Vf7(); virtual void Vf8(); virtual void Vf9();
    Unk_Channel channel; u8 pad_8[0x3c];
};
struct Unk_Second { virtual ~Unk_Second() {} virtual void Vf2(); u8 pad_4[8]; };
struct Unk_Third { virtual ~Unk_Third() {} virtual void Vf2(); };
class t_005DC794 : public t_005DC6FC, public Unk_Second, public Unk_Third { public: virtual ~t_005DC794(); virtual void Vf10(); };
t_005DC794::~t_005DC794() { sub_00335F28(this); }
t_005DC6FC::~t_005DC6FC() {}
