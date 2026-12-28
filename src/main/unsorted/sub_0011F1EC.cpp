// file: src/main/unsorted/sub_0011F1EC__0x0011F1EC.cpp
#include "types.h"
// every struct name and field name here is a guess

typedef unsigned long long u64;

//! 0x0011F1EC sub_0011F1EC set=fpreg
extern "C" void* data_0062B394;
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" void* sub_00128E98(void* memory, void* heap, u32 name, u32 mode);
extern "C" void sub_00128B7C(void* file, void* heap);
extern "C" void sub_0011F1EC(void* heap, u32 name) {
    if (data_0062B394 == 0) {
        void* file = sub_001235A8(0x78, heap);
        if (file != 0) {
            file = sub_00128E98(file, heap, name, 1);
        }
        data_0062B394 = file;
        sub_00128B7C(file, heap);
    }
}
