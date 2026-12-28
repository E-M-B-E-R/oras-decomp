// file: src/main/unsorted/f_DllHeading_000087B8__DllHeading_0x000087B8.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! DllHeading:0x000087B8 f_DllHeading_000087B8
class t_DllHeading_000006E0 {
public:
    t_DllHeading_000006E0();
    virtual ~t_DllHeading_000006E0();
    u8 unk_4[0x1C];
};
class t_DllHeading_000152A8 : public t_DllHeading_000006E0 {
public:
    t_DllHeading_000152A8() : a(0), b(0), c(0), kind(2), d(0), e(0), f(0), g(0), h(0), i(0), j(0), k(0), l(0), m(0), n(0), o(0), p(0), q(0), r(0) {}
    virtual ~t_DllHeading_000152A8();
    u32 a, b, c;
    u32 unk_2C;
    u8 kind;
    u8 pad_31[0x5F];
    u32 d, e, f;
    u8 g;
    u32 h, i, j, k, l, m, n, o, p, q, r;
};
inline void* operator new(u32 size, void* place) { return place; }
extern "C" t_DllHeading_000152A8* f_DllHeading_000087B8(void* place) {
    return new (place) t_DllHeading_000152A8();
}
