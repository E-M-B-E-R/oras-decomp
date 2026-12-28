// file: src/main/unsorted/sub_0011F508__0x0011F508.cpp
// The same code as 0x0011F1EC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0011F508 sub_0011F508 set=fpreg
extern "C" void* data_0062B398;
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" void* sub_00128E98(void* memory, void* heap, u32 name, u32 mode);
extern "C" void sub_00128B7C(void* file, void* heap);
extern "C" void sub_0011F508(void* heap, u32 name) {
    if (data_0062B398 == 0) {
        void* file = sub_001235A8(0x78, heap);
        if (file != 0) {
            file = sub_00128E98(file, heap, name, 1);
        }
        data_0062B398 = file;
        sub_00128B7C(file, heap);
    }
}
