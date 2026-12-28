// file: src/main/unsorted/_ZN10t_0052EAB8D1Ev__0x0052EAB8.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x0052EAB8 _ZN10t_0052EAB8D1Ev
struct Object { virtual ~Object(); };
struct Holder { Object* object; ~Holder() { delete object; } };
class t_0052EAB8 { public: u32 vtable; Holder holder; ~t_0052EAB8(); };
t_0052EAB8::~t_0052EAB8() {}
