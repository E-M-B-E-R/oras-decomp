// file: src/main/unsorted/sub_0051FD1C__0x0051FD1C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x0051FD1C sub_0051FD1C
struct Unk_Method { u8 pad_0[0xC]; s32 (*run)(void* me, void* out, void* in); };
struct Unk_Context { void* library; u8 pad_4[0x24]; const Unk_Method* method; };
extern "C" void sub_001D00C0(void* library, u32 error, u32 level, u32 none, u32 where, const char* file, u32 line);
extern "C" s32 sub_0051FD1C(Unk_Context* me, void* out, void* in) {
    s32 error;
    if (me == 0) {
        error = 0x2721;
    } else if (in == 0) {
        error = 0x2721;
        sub_001D00C0(me->library, 0x2721, 0, 0, 0x6B, "d:\\dev\\hudson\\workspace\\CTR_SDK-7_1\\CTR\\Addins\\RSA\\BSAFE\\CRYPTOCME\\common\\module\\crypto\\cry_init.c", 421);
    } else if (me->method == 0) {
        error = 0x271F;
        sub_001D00C0(me->library, 0x271F, 4, 0, 0x6B, "d:\\dev\\hudson\\workspace\\CTR_SDK-7_1\\CTR\\Addins\\RSA\\BSAFE\\CRYPTOCME\\common\\module\\crypto\\cry_init.c", 431);
    } else if (me->method->run == 0) {
        error = 0x2719;
        sub_001D00C0(me->library, 0x2719, 5, 0, 0x6B, "d:\\dev\\hudson\\workspace\\CTR_SDK-7_1\\CTR\\Addins\\RSA\\BSAFE\\CRYPTOCME\\common\\module\\crypto\\cry_init.c", 441);
    } else {
        error = me->method->run(me, out, in);
    }
    return error;
}
