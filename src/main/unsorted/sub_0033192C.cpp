// file: src/main/unsorted/sub_0033192C__0x0033192C.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x0033192C sub_0033192C set=fpreg
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
struct Unk_Lock { void* m_mutex; Unk_Lock(void* mutex) : m_mutex(mutex) { sub_00160294(m_mutex); } ~Unk_Lock() { sub_0016035C(m_mutex); } };
struct Unk_Queue { u8 pad_0[0x1B8]; u32 a, b, c; u8 m_mutex[0xC]; };
extern "C" void sub_0033192C(Unk_Queue* me) { Unk_Lock lock(me->m_mutex); me->a = 0; me->b = 0; me->c = 0; }
