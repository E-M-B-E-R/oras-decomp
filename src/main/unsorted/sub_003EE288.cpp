// file: src/main/unsorted/sub_003EE288.cpp
#include "types.h"

// Names and layouts are guesses; offsets are from the binary.
struct Unk_3EE288_Proc {
    u8 pad_000[0x174];
    void *m_174;
};

void sub_0019C490(void *obj, u32 flag);
void sub_0019C448(Unk_3EE288_Proc *proc);

struct Unk_3EE288_Work {
    u8 pad_00[0x48];
    Unk_3EE288_Proc *m_48;
};

//! 0x003EE288 sub_003EE288
void sub_003EE288(void *self, Unk_3EE288_Work *work)
{
    Unk_3EE288_Proc *proc = work->m_48;
    if (proc != 0) {
        if (proc->m_174 != 0) {
            sub_0019C490(proc->m_174, 1);
        }
        sub_0019C448(proc);
    }
}
