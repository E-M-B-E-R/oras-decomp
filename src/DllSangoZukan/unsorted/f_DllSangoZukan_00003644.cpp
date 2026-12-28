// file: src/main/unsorted/_ZN3app11sango_zukan11ZukanLaunchD0Ev__DllSangoZukan_0x00003644.cpp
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

//! DllSangoZukan:0x00003644 _ZN3app11sango_zukan11ZukanLaunchD0Ev set=fpreg
namespace app {
namespace sango_zukan {
class ZukanLaunch : public ::zk_util::WaitFlowBase {
public:
    virtual ~ZukanLaunch();
    u8 pad_8[8];
    Unk_ZukanDeletable* unk_10;
    Unk_ZukanDeletable* unk_14;
};
ZukanLaunch::~ZukanLaunch() {
    if (unk_14 != 0) {
        delete unk_14;
        unk_14 = 0;
    }
    if (unk_10 != 0) {
        delete unk_10;
        unk_10 = 0;
    }
    if (m_step != 0) {
        f_DllSangoZukan_000002B0(0, 0, 0);
    }
}
}  // namespace sango_zukan
}  // namespace app
