// file: src/main/unsorted/_ZN26t_DllCommendation_000021CCC1EPv__DllCommendation_0x000007F8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllCommendation:0x000007F8 _ZN26t_DllCommendation_000021CCC1EPv
class t_DllCommendation_00000210 {
public:
    t_DllCommendation_00000210();
    virtual void Vf0();
    u8 pad_4[0x1C];
};
class t_DllCommendation_00000218 {
public:
    t_DllCommendation_00000218();
    u32 m_words[6];
};
extern "C" void f_DllCommendation_00000220(void* heap, u32 id, u32 size, u32 parent, s32 mode);
static inline void Create(void* heap, u32 parent, u32 size, s32 mode) {
    f_DllCommendation_00000220(heap, parent & ~(mode >> 23), size, parent, mode);
}
class t_DllCommendation_000021CC : public t_DllCommendation_00000210 {
public:
    t_DllCommendation_000021CC(void* param);
    virtual void Vf0();
    t_DllCommendation_00000218 m_heap;
    u32 unk_38;
    void* m_param;
    u32 m_done;
};
t_DllCommendation_000021CC::t_DllCommendation_000021CC(void* param) : m_param(param), m_done(0) {
    Create(&m_heap, 0x1AF, 0x300000, 0x800000);
}
