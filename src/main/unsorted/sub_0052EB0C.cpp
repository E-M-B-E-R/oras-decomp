// file: src/main/unsorted/_ZN10t_0052EB0CD1Ev__0x0052EB0C.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! 0x0052EB0C _ZN10t_0052EB0CD1Ev
struct Object { virtual ~Object(); };
struct Holder { Object* object; ~Holder() { delete object; } };
class t_0052EB0C { public: u32 vtable; Holder holder; ~t_0052EB0C(); };
t_0052EB0C::~t_0052EB0C() {}
