// file: src/main/unsorted/f_DllTradeDemo_0000064C__DllTradeDemo_0x0000064C.cpp
// The same shape as DllEggDemo:0x0000065C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllTradeDemo:0x0000064C f_DllTradeDemo_0000064C
struct Unk_Demo { u8 pad_0[0x44]; u8 done; };
struct Unk_DemoOwner { u8 pad_0[0x10]; u32 next; u32 unk_18; Unk_Demo** demo; };
extern "C" u32 f_DllTradeDemo_0000064C(Unk_DemoOwner* self) {
    if ((*self->demo)->done == 1) {
        self->next = 5;
        return 2;
    }
    return 4;
}
