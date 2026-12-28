// file: src/main/unsorted/sub_004AD74C__0x004AD74C.cpp
// The same code as 0x00250A7C, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x004AD74C sub_004AD74C
extern "C" void sub_00250B20(void* reader, void* message);
extern "C" void sub_0021936C(void* reader, void* text);
extern "C" void sub_004AD74C(u8* me, void* reader) {
    sub_00250B20(reader, me);
    sub_0021936C(reader, me + 0x38);
}
