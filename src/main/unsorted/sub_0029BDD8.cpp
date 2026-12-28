// file: src/main/unsorted/sub_0029BDD8__0x0029BDD8.cpp
// The same code as 0x00288CAC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0029BDD8 sub_0029BDD8
class t_00173464 {
public:
    u32 a, b, c;
    t_00173464(const u32& code);
};
extern "C" void sub_0029B404(void* self, t_00173464 error);
extern "C" void sub_0029BDD8(void* self) {
    sub_0029B404(self, t_00173464(0x10001));
}
