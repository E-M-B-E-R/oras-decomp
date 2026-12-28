// file: src/main/unsorted/f_DllConfig_00003058__DllConfig_0x00003058.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllConfig:0x00003058 f_DllConfig_00003058
struct Unk_ConfigProcess {
    typedef bool (Unk_ConfigProcess::*Step)(void* context);
    u8 unk_0[0x6C];
    Step m_step;
};
static inline bool Run(Unk_ConfigProcess* self, void* context) {
    if ((self->*self->m_step)(context)) {
        self->m_step = 0;
        return true;
    }
    return false;
}
extern "C" u32 f_DllConfig_00003058(Unk_ConfigProcess* self, void* context) {
    if (self->m_step != 0) {
        Run(self, context);
        return self->m_step == 0;
    }
    return 1;
}
