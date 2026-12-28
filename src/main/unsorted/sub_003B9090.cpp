// file: src/main/unsorted/sub_003B9090__0x003B9090.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;
//! 0x003B9090 sub_003B9090
extern "C" u8 data_006AB580[];
extern "C" void sub_003BB2CC(void* lock);
extern "C" void sub_003BB2F4(void* lock);
extern "C" void sub_003B8654(void* me, void* stream);
struct Unk_Lock { void* m_lock; Unk_Lock(void* lock) { m_lock = lock; sub_003BB2CC(lock); } ~Unk_Lock() { sub_003BB2F4(m_lock); } };
extern "C" void sub_003B9090(void* me, void* stream) { Unk_Lock lock(data_006AB580); sub_003B8654(me, stream); }

typedef u16 (*Unk_Swap)(u16 value);
typedef u16 (*Unk_Swap)(u16 value);
typedef u16 (*Unk_Swap)(u16 value);
