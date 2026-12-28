// file: src/main/unsorted/sub_00491B78.cpp
#include "types.h"

// Names and layouts are guesses; offsets are from the binary.
struct Unk_491B78_Param {
    u8 pad_00[0x1C];
    u32 m_1C;
};

struct Unk_491B78_Effect {
    u8 pad_000[0x120];
    u32 m_120;
};

void sub_00490984(Unk_491B78_Effect *self, Unk_491B78_Param *param);

//! 0x00491B78 sub_00491B78
void sub_00491B78(Unk_491B78_Effect *self, Unk_491B78_Param *param)
{
    self->m_120 = param->m_1C;
    sub_00490984(self, param);
}
