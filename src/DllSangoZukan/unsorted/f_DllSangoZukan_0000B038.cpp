// file: src/main/unsorted/_ZN3app11sango_zukan14ZukanScrollBarD1Ev__DllSangoZukan_0x0000B038.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! DllSangoZukan:0x0000B038 _ZN3app11sango_zukan14ZukanScrollBarD1Ev
class t_DllSangoZukan_000006B0 { public: ~t_DllSangoZukan_000006B0(); u32 unk_0; };
template <class T> static void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
namespace app { namespace sango_zukan {
class ZukanScrollBar {
public:
    virtual ~ZukanScrollBar();
    u8 pad_4[0x14];
    t_DllSangoZukan_000006B0* m_bar;
};
ZukanScrollBar::~ZukanScrollBar() {
    SafeDelete(m_bar);
}
} }
