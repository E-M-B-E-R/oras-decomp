// file: src/main/unsorted/_ZN10t_005DB128C1Ev__0x002C68A4.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x002C68A4 _ZN10t_005DB128C1Ev
class t_002C8A3C { public: t_002C8A3C(); virtual ~t_002C8A3C(); u32 unk_4; u32 unk_8; };
extern "C" const char data_005AEE78[];
extern "C" void sub_002FF288(void* name, const char* text);
class t_005DB128 : public t_002C8A3C { public: t_005DB128(); virtual ~t_005DB128(); u32 m_name[4]; };
t_005DB128::t_005DB128() { sub_002FF288(m_name, data_005AEE78); }
