// file: src/main/unsorted/_ZN10t_005E04DCC1Ev__0x00114FC4.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;


//! 0x00114FC4 _ZN10t_005E04DCC1Ev
struct Unk_Link { Unk_Link* next; Unk_Link* prev; };
struct Unk_List { u32 count; Unk_Link* next; Unk_Link* prev; Unk_List() : count(0), next(End()), prev(End()) { } Unk_Link* End() { return reinterpret_cast<Unk_Link*>(&next); } };
class t_005E04DC { public: t_005E04DC(); virtual ~t_005E04DC(); u32 unk_4; u32 unk_8; u32 unk_C; u32 unk_10; u32 unk_14; u8 unk_18; Unk_List list; };
t_005E04DC::t_005E04DC() { unk_4 = 0; unk_8 = 0; unk_C = 0; unk_10 = 0; unk_14 = 0; unk_18 = 0; }
