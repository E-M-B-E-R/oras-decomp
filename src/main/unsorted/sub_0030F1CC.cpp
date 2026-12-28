// file: src/main/unsorted/sub_0030F1CC__0x0030F1CC.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x0030F1CC sub_0030F1CC
struct Unk_Event { u32 kind; u32 target; };
typedef void (*Unk_Handler)(Unk_Event* event, u32 target);
struct Unk_Handlers { Unk_Handler first; Unk_Handler second; };
extern "C" Unk_Handlers data_00617304;
extern "C" void sub_0030F1CC(Unk_Event** info) {
    Unk_Event* event = *info;
    u32 target = event->target;
    if (target != 0) {
        switch (event->kind) {
        case 0x40000000:
            data_00617304.second(event, target);
            break;
        case 0x80000000:
            data_00617304.first(event, target);
            break;
        }
    }
}
