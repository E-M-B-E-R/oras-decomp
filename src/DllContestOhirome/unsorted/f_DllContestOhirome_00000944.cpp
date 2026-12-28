// file: src/main/unsorted/f_DllContestOhirome_00000944__DllContestOhirome_0x00000944.cpp
// The same shape as DllContest:0x00011D98 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllContestOhirome:0x00000944 f_DllContestOhirome_00000944
class t_DllContest_000001D0 {
public:
    t_DllContest_000001D0();
    virtual ~t_DllContest_000001D0();
    u8 unk_4[0x1C];
};
class t_DllContest_000032FC : public t_DllContest_000001D0 {
public:
    t_DllContest_000032FC() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0) {}
    virtual ~t_DllContest_000032FC();
    u32 a, b, c, d, e, f, g, h;
};
inline void* operator new(u32 size, void* place) { return place; }
extern "C" t_DllContest_000032FC* f_DllContestOhirome_00000944(void* place) {
    return new (place) t_DllContest_000032FC();
}
