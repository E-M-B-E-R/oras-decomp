// file: src/main/unsorted/sub_0046070C__0x0046070C.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x0046070C sub_0046070C set=fpreg
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
extern "C" void sub_003016E0(void* dst, u32 size);
struct Unk_Lock { void* m_mutex; Unk_Lock(void* mutex) : m_mutex(mutex) { sub_00160294(m_mutex); } ~Unk_Lock() { sub_0016035C(m_mutex); } };
struct Unk_Save { u8 pad_0[8]; u8 m_rows[0x2F8]; u32 count; u8 mutex[0xC]; u8 changed; };
extern "C" void sub_0046070C(Unk_Save* me) { Unk_Lock lock(me->mutex); sub_003016E0(me->m_rows, 0x2F8); me->count = 0; me->changed = 0; }
