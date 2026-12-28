// file: src/main/unsorted/sub_00288CAC__0x00288CAC.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00288CAC sub_00288CAC
class t_00173464 {
public:
    u32 a, b, c;
    t_00173464(const u32& code);
};
extern "C" void sub_00288100(void* self, t_00173464 error);
extern "C" void sub_00288CAC(void* self) {
    sub_00288100(self, t_00173464(0x10001));
}
