// file: src/main/unsorted/sub_00520AB8__0x00520AB8.cpp
// The same shape as 0x0052054C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00520AB8 sub_00520AB8
struct Unk_Method { u8 pad_0[0x18]; s32 (*run)(void* me, void* in, u32 last); };
struct Unk_Context { void* library; u32 unk_4; u32 state; u8 pad_C[0x1C]; const Unk_Method* method; };
extern "C" void sub_001D00C0(void* library, u32 error, u32 level, u32 none, u32 where, const char* file, u32 line);
extern "C" s32 sub_00520AB8(Unk_Context* me, void* in) {
    s32 error;
    if (in == 0) {
        error = 0x2721;
        sub_001D00C0(me->library, 0x2721, 0, 0, 0x75, "d:\\dev\\hudson\\workspace\\CTR_SDK-7_1\\CTR\\Addins\\RSA\\BSAFE\\CRYPTOCME\\common\\module\\crypto\\cry_sign.c", 122);
    } else if (me->state != 6) {
        error = 0x2725;
        sub_001D00C0(me->library, 0x2725, 2, 0, 0x75, "d:\\dev\\hudson\\workspace\\CTR_SDK-7_1\\CTR\\Addins\\RSA\\BSAFE\\CRYPTOCME\\common\\module\\crypto\\cry_sign.c", 132);
    } else if (me->method == 0) {
        error = 0x271F;
        sub_001D00C0(me->library, 0x271F, 4, 0, 0x75, "d:\\dev\\hudson\\workspace\\CTR_SDK-7_1\\CTR\\Addins\\RSA\\BSAFE\\CRYPTOCME\\common\\module\\crypto\\cry_sign.c", 142);
    } else if (me->method->run == 0) {
        error = 0x2719;
        sub_001D00C0(me->library, 0x2719, 5, 0, 0x75, "d:\\dev\\hudson\\workspace\\CTR_SDK-7_1\\CTR\\Addins\\RSA\\BSAFE\\CRYPTOCME\\common\\module\\crypto\\cry_sign.c", 152);
    } else {
        error = me->method->run(me, in, 0);
    }
    return error;
}
