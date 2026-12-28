// file: src/main/unsorted/_ZN3app11sango_zukan18ZukanPokeModelDispD0Ev__DllSangoZukan_0x0000C2B4.cpp
#include "types.h"

// Destructors of the Pokedex's processes. The class names are the game's; the members and every
// other name are guesses.

extern "C" void f_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);

struct Unk_ZukanDeletable {
    virtual ~Unk_ZukanDeletable();
};

struct t_DllSangoZukan_000002B8 {  // a member type known by its destructor
    ~t_DllSangoZukan_000002B8();
    void* unk_0;
};

template <typename T>
static inline void Delete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

namespace zk_util {
class WaitFlowBase {
public:
    virtual ~WaitFlowBase() {}

    u8 m_step;
};
}  // namespace zk_util

//! DllSangoZukan:0x0000C2B4 _ZN3app11sango_zukan18ZukanPokeModelDispD0Ev set=fpreg
namespace app {
namespace sango_zukan {
class ZukanPokeModelDisp : public ::zk_util::WaitFlowBase {
public:
    virtual ~ZukanPokeModelDisp();
};
ZukanPokeModelDisp::~ZukanPokeModelDisp() {
    if (m_step != 0) {
        f_DllSangoZukan_000002B0(0, 0, 0);
    }
}
}  // namespace sango_zukan
}  // namespace app
