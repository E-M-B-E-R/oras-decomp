// file: src/main/unsorted/f_DllNuts_00007BEC__DllNuts_0x00007BEC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllNuts:0x00007BEC f_DllNuts_00007BEC
class t_DllNuts_000006F8 {
public:
    t_DllNuts_000006F8();
    virtual ~t_DllNuts_000006F8();
    u8 unk_4[0x1C];
};
class t_DllNuts_0000E6FC : public t_DllNuts_000006F8 {
public:
    t_DllNuts_0000E6FC() : a(0), b(0), c(0), kind(2), d(0), e(0), f(0), g(0), h(0), i(0), j(0), k(0), l(0), m(0), n(0), o(0), p(0), q(0), r(0) {}
    virtual ~t_DllNuts_0000E6FC();
    u32 a, b, c;
    u32 unk_2C;
    u8 kind;
    u8 pad_31[0x23];
    u32 d, e, f;
    u8 g;
    u32 h, i, j, k, l, m, n, o, p, q, r;
};
inline void* operator new(u32 size, void* place) { return place; }
extern "C" t_DllNuts_0000E6FC* f_DllNuts_00007BEC(void* place) {
    return new (place) t_DllNuts_0000E6FC();
}
