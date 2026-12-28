// file: src/main/unsorted/_ZN10t_004522C8D1Ev__0x004522C8.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x004522C8 _ZN10t_004522C8D1Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_00139DA4(void*);
class t_004522C8 { public: ~t_004522C8(); u32 m_size; void* m_memory; u32 unk_8; Unk_Owned* m_C; Unk_Owned* m_10; };
t_004522C8::~t_004522C8() {
    if (m_memory != 0) {
        sub_0014EA9C(0, 0, 0);
        if (m_memory != 0) { sub_00139DA4(m_memory); m_memory = 0; m_size = 0; }
    }
    if (m_C != 0) {
        sub_0014EA9C(0, 0, 0);
        if (m_10 != 0) { delete m_10; m_10 = 0; }
        if (m_C != 0) { delete m_C; m_C = 0; }
    }
}
