// file: src/main/unsorted/sub_005201CC__0x005201CC.cpp
// The same shape as 0x0051FD1C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x005201CC sub_005201CC
struct Unk_Method { u8 pad_0[0x10]; s32 (*run)(void* me, void* out, void* in); };
struct Unk_Context { void* library; u8 pad_4[0x24]; const Unk_Method* method; };
extern "C" void sub_001D00C0(void* library, u32 error, u32 level, u32 none, u32 where, const char* file, u32 line);
extern "C" s32 sub_005201CC(Unk_Context* me, void* out, void* in) {
    s32 error;
    if (me == 0) {
        error = 0x2721;
    } else if (in == 0) {
        error = 0x2721;
        sub_001D00C0(me->library, 0x2721, 0, 0, 0x6C, "d:\\dev\\hudson\\workspace\\CTR_SDK-7_1\\CTR\\Addins\\RSA\\BSAFE\\CRYPTOCME\\common\\module\\crypto\\cry_init.c", 481);
    } else if (me->method == 0) {
        error = 0x271F;
        sub_001D00C0(me->library, 0x271F, 4, 0, 0x6C, "d:\\dev\\hudson\\workspace\\CTR_SDK-7_1\\CTR\\Addins\\RSA\\BSAFE\\CRYPTOCME\\common\\module\\crypto\\cry_init.c", 491);
    } else if (me->method->run == 0) {
        error = 0x2719;
        sub_001D00C0(me->library, 0x2719, 5, 0, 0x6C, "d:\\dev\\hudson\\workspace\\CTR_SDK-7_1\\CTR\\Addins\\RSA\\BSAFE\\CRYPTOCME\\common\\module\\crypto\\cry_init.c", 501);
    } else {
        error = me->method->run(me, out, in);
    }
    return error;
}
