// file: src/main/unsorted/_ZN3app11sango_zukan14ZukanScrollBarD0Ev__DllSangoZukan_0x0000AFFC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllSangoZukan:0x0000AFFC _ZN3app11sango_zukan14ZukanScrollBarD0Ev set=fpreg
struct t_DllSangoZukan_000006B0 { ~t_DllSangoZukan_000006B0(); u32 unk_0; };
template <class T> inline void SafeDelete(T*& p) {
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
    ::t_DllSangoZukan_000006B0* m_18;
};
ZukanScrollBar::~ZukanScrollBar() {
    SafeDelete(m_18);
}
} }
