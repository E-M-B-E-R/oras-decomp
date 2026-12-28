// file: src/main/unsorted/sub_003F10EC__0x003F10EC.cpp
// The same code as 0x003F0DE8, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x003F10EC sub_003F10EC
struct Date { u32 value[2]; };
struct Save { u8 pad_0[0xeb0]; u8 date[8]; };
extern "C" void sub_001399F0(Date* date);
extern "C" void sub_00177288(void* from, Date* date);
extern "C" void* sub_0013E984(Date* date);
extern "C" u32 sub_001E80A0(void* date, u32 a1);
extern "C" void sub_0014EA9C(void* date);
extern "C" u32 sub_003F10EC(Save** me) {
    void* from = (*me)->date;
    Date date;
    sub_001399F0(&date);
    sub_00177288(from, &date);
    u32 result = sub_001E80A0(sub_0013E984(&date), 1);
    sub_0014EA9C(&date);
    return result;
}
