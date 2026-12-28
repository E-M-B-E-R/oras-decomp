// file: src/main/unsorted/sub_00254658__0x00254658.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! 0x00254658 sub_00254658
extern "C" u32 sub_00171F48();
extern "C" void* sub_001712AC(void* a, u32 b, u32 c);
extern "C" void sub_00272B88(void* a, void* b);
extern "C" u32 data_0066AB78;
extern "C" void sub_00254658(void* self, void* operation) {
    sub_00272B88(sub_001712AC(&data_0066AB78, 2, sub_00171F48()), operation);
}
