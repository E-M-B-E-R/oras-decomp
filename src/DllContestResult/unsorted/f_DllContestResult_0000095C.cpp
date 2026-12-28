// file: src/main/unsorted/f_DllContestResult_0000095C__DllContestResult_0x0000095C.cpp
// The same shape as DllContest:0x00011D98 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllContestResult:0x0000095C f_DllContestResult_0000095C
class t_DllContest_000001D0 {
public:
    t_DllContest_000001D0();
    virtual ~t_DllContest_000001D0();
    u8 unk_4[0x1C];
};
class t_DllContest_00004528 : public t_DllContest_000001D0 {
public:
    t_DllContest_00004528() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0) {}
    virtual ~t_DllContest_00004528();
    u32 a, b, c, d, e, f, g, h;
};
inline void* operator new(u32 size, void* place) { return place; }
extern "C" t_DllContest_00004528* f_DllContestResult_0000095C(void* place) {
    return new (place) t_DllContest_00004528();
}
