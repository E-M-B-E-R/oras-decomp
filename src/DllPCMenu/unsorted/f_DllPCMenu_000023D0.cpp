// file: src/main/unsorted/f_DllPCMenu_000023D0__DllPCMenu_0x000023D0.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllPCMenu:0x000023D0 f_DllPCMenu_000023D0
extern "C" u32 f_DllPCMenu_00000278(u32 message);
extern "C" u32 f_DllPCMenu_00000280(u32 message);
extern "C" void f_DllPCMenu_00000288();
extern "C" u32 f_DllPCMenu_000023D0(void* self, u32 event) {
    switch (event) {
    case 0:
        f_DllPCMenu_00000278(0x50008);
        break;
    case 1:
        if (f_DllPCMenu_00000280(0x50008) == 0) {
            return 1;
        }
        f_DllPCMenu_00000288();
        break;
    }
    return 0;
}
