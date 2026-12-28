// file: src/main/unsorted/_ZThn68_N10t_005DC69CD0Ev__0x004F1A0C.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
//! 0x004F1A0C _ZThn68_N10t_005DC69CD0Ev set=fpreg
struct Unk_Channel { ~Unk_Channel() {} u32 unk_0; };
extern "C" void sub_00334588(void* self);
struct t_005DC6FC {
    virtual ~t_005DC6FC();
    virtual void Vf2(); virtual void Vf3(); virtual void Vf4(); virtual void Vf5(); virtual void Vf6(); virtual void Vf7(); virtual void Vf8(); virtual void Vf9();
    Unk_Channel channel; u8 pad_8[0x3c];
};
struct Unk_Second4 { virtual ~Unk_Second4() {} virtual void Vf2(); u8 pad_4[8]; };
struct Unk_Third4 { virtual ~Unk_Third4() {} virtual void Vf2(); };
class t_005DC69C : public t_005DC6FC, public Unk_Second4, public Unk_Third4 { public: virtual ~t_005DC69C(); };
t_005DC69C::~t_005DC69C() { sub_00334588(this); }
t_005DC6FC::~t_005DC6FC() {}
