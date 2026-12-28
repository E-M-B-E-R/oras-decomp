// file: src/main/unsorted/sub_003AA0CC__0x003AA0CC.cpp
// The same code as 0x0011F074, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x003AA0CC sub_003AA0CC
struct Unk_System { u8 pad_0[0x6C]; void (*report)(const char* text); };
extern Unk_System data_006173F0;
extern const char data_005A55FC[];
extern "C" void sub_003AA0CC() {
    while (true) {
        if (data_006173F0.report != 0) {
            data_006173F0.report(data_005A55FC);
        }
    }
}
