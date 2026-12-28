// file: src/main/unsorted/sub_0030F25C__0x0030F25C.cpp
// The same code as 0x0030E580, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0030F25C sub_0030F25C
typedef void (*Unk_Handler)(u32* event);
struct Unk_Handlers { Unk_Handler first; Unk_Handler second; };
extern Unk_Handlers data_006172F4;
extern "C" void sub_0030F25C(u32** info) {
    u32* event = *info;
    switch (*event) {
    case 0x40000000:
        data_006172F4.second(event);
        break;
    case 0x80000000:
        data_006172F4.first(event);
        break;
    }
}
