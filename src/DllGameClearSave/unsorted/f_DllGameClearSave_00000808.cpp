// file: src/main/unsorted/_ZN27t_DllGameClearSave_000010BCC1EPv__DllGameClearSave_0x00000808.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllGameClearSave:0x00000808 _ZN27t_DllGameClearSave_000010BCC1EPv
class t_DllGameClearSave_00000238 {
public:
    t_DllGameClearSave_00000238();
    virtual void Vf0();
    u8 pad_4[0x1C];
};
class t_DllGameClearSave_00000240 {
public:
    t_DllGameClearSave_00000240();
    u32 m_words[6];
};
extern "C" void f_DllGameClearSave_00000248(void* heap, u32 id, u32 size, u32 parent, s32 mode);
static inline void Create(void* heap, u32 parent, u32 size, s32 mode) {
    f_DllGameClearSave_00000248(heap, parent & ~(mode >> 23), size, parent, mode);
}
class t_DllGameClearSave_000010BC : public t_DllGameClearSave_00000238 {
public:
    t_DllGameClearSave_000010BC(void* param);
    virtual void Vf0();
    t_DllGameClearSave_00000240 m_heap;
    u32 unk_38;
    void* m_param;
    u8 m_done;
};
t_DllGameClearSave_000010BC::t_DllGameClearSave_000010BC(void* param) : m_param(param), m_done(0) {
    Create(&m_heap, 0x1D5, 0x300000, 0x800000);
}
