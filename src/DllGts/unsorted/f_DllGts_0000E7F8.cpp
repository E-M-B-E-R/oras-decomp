// file: src/main/unsorted/_ZN17t_DllGts_0000E7F8D1Ev__DllGts_0x0000E7F8.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! DllGts:0x0000E7F8 _ZN17t_DllGts_0000E7F8D1Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
class t_DllGts_0000E7F8 {
public:
    ~t_DllGts_0000E7F8();
    u32 unk_0;
    Unk_Owned* m_4;
    Unk_Owned* m_8;
    Unk_Owned* m_C;
    Unk_Owned* m_10;
    Unk_Owned* m_14;
    Unk_Owned* m_18;
};
t_DllGts_0000E7F8::~t_DllGts_0000E7F8() {
    delete m_18;
    delete m_14;
    delete m_10;
    delete m_C;
    delete m_8;
    delete m_4;
}
