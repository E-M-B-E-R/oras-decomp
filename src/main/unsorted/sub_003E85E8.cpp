// file: src/main/unsorted/sub_003E85E8__0x003E85E8.cpp
// The same shape as DllPorocCase:0x0000E1E4 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_Pane { u8 pad_0[0x1]; u8 m_on; };
struct Unk_SelectListener { u8 pad_0[0x17C]; Unk_Pane* m_pane; };
//! 0x003E85E8 sub_003E85E8
static inline void SetOn(Unk_Pane* pane, u8 on) { pane->m_on = on; }
extern "C" void sub_003E85E8(Unk_SelectListener* self) { SetOn(self->m_pane, 1); }
