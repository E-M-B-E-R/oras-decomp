// file: src/main/unsorted/sub_001E049C__0x001E049C.cpp
// The same shape as 0x001DDDD8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001E049C sub_001E049C
struct Unk_Heap { virtual ~Unk_Heap(); };
struct Unk_System { u8 pad_0[0x24]; Unk_Heap* heap; void* memory; };
extern "C" Unk_System* data_0062F7C0;
extern "C" void* sub_0014B8C8(Unk_Heap* heap, u32 option);
extern "C" void sub_00139DA4(void* memory);
extern "C" void sub_001E049C() {
    Unk_System* system = data_0062F7C0;
    if (system->heap != 0) {
        void* rest = sub_0014B8C8(system->heap, 0);
        if (rest != 0) sub_00139DA4(rest);
        delete system->heap;
        sub_00139DA4(system->memory);
        system->heap = 0;
        system->memory = 0;
    }
}
