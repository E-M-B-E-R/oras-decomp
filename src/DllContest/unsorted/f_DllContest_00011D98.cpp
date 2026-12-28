// file: src/main/unsorted/f_DllContest_00011D98__DllContest_0x00011D98.cpp
// All class, field and helper names are guesses; only the offsets are the game's.
#include "types.h"

//! DllContest:0x00011D98 f_DllContest_00011D98
class t_DllContest_00000738 {
public:
    t_DllContest_00000738();
    virtual ~t_DllContest_00000738();
    u8 unk_4[0x1C];
};
class t_DllContest_000152E8 : public t_DllContest_00000738 {
public:
    t_DllContest_000152E8() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0) {}
    virtual ~t_DllContest_000152E8();
    u32 a, b, c, d, e, f, g, h;
};
inline void* operator new(u32 size, void* place) { return place; }
extern "C" t_DllContest_000152E8* f_DllContest_00011D98(void* place) {
    return new (place) t_DllContest_000152E8();
}
