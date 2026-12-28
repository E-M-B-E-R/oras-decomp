// file: src/main/unsorted/sub_0010AD58__0x0010AD58.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x0010AD58 sub_0010AD58
namespace gfl { namespace proc {
class Unk_ManagerBase { public: Unk_ManagerBase() : m_10(0) {} virtual ~Unk_ManagerBase(); void* m_heap; u8 m_8, m_9, m_A; u32 m_C, m_10; };
class Manager : public Unk_ManagerBase { public: Manager(void* heap) { m_8 = 0; m_9 = 0; m_A = 0; m_heap = heap; m_C = 0; } virtual ~Manager(); };
} }
inline void* operator new(u32 size, void* place) { return place; }
extern "C" gfl::proc::Manager* sub_0010AD58(void* place, void* heap) { return new (place) gfl::proc::Manager(heap); }
