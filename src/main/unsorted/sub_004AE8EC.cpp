// file: src/main/unsorted/sub_004AE8EC__0x004AE8EC.cpp
// The same code as 0x00250A7C, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x004AE8EC sub_004AE8EC
extern "C" void sub_00250B20(void* reader, void* message);
extern "C" void sub_001611F4(void* reader, void* text);
extern "C" void sub_004AE8EC(u8* me, void* reader) {
    sub_00250B20(reader, me);
    sub_001611F4(reader, me + 0x38);
}
