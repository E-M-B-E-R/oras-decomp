// file: src/main/unsorted/sub_004280C0__0x004280C0.cpp
// The same code as 0x0041FEA8, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004280C0 sub_004280C0 set=fpreg
struct Unk_Texts { char file[0xA0]; char check[0x20]; };
extern "C" void* data_0062F7F0;
extern "C" const Unk_Texts data_005A5C00;
extern "C" void sub_0011F074(const char* file, u32 line, const char* check);
extern "C" void* sub_004280C0(void* self) {
    if (data_0062F7F0 == 0) {
        sub_0011F074(data_005A5C00.file, 0x3C, data_005A5C00.check);
    }
    data_0062F7F0 = 0;
    return self;
}
