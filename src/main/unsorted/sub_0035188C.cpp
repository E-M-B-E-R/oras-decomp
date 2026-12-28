// file: src/main/unsorted/sub_0035188C__0x0035188C.cpp
// The same shape as DllPorocCase:0x0000E1E4 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_Pane { u8 pad_0[0x24]; u8 m_on; };
struct Unk_SelectListener { u8 pad_0[0x1C]; Unk_Pane* m_pane; };
//! 0x0035188C sub_0035188C
static inline void SetOn(Unk_Pane* pane, u8 on) { pane->m_on = on; }
extern "C" void sub_0035188C(Unk_SelectListener* self) { SetOn(self->m_pane, 0); }
