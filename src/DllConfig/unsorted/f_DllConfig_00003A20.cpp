// file: src/main/unsorted/_ZThn8_N3app6config6ParamsD0Ev__DllConfig_0x00003A20.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllConfig:0x00003A20 _ZThn8_N3app6config6ParamsD0Ev set=fpreg
extern "C" {
void f_DllConfig_00000470(void*);
void f_DllConfig_000002C0(void*);
}
class Unk_Object {
public:
    virtual ~Unk_Object();
};
namespace app {
namespace util {
class G2dLayoutContainer {
public:
    virtual ~G2dLayoutContainer();

    u8 pad_4[0x10];
};
class LytUtil {
public:
    ~LytUtil();

    u32 unk_0[2];
};
}
namespace config {
class IDrawer {
public:
    virtual ~IDrawer() {}
    virtual void Vf2();

    u32 unk_4;
};
class Unk_IDrawer : public IDrawer {
public:
    virtual ~Unk_IDrawer() {}
};
class Params : public Unk_IDrawer, public util::G2dLayoutContainer, public util::LytUtil {
public:
    virtual ~Params();
    void Clear() {
        if (unk_2C != 0) {
            delete unk_2C;
            unk_2C = 0;
        }
    }

    u8 pad_24[8];
    Unk_Object* unk_2C;
};
Params::~Params() {
    Clear();
    f_DllConfig_00000470(static_cast<util::G2dLayoutContainer*>(this));
    f_DllConfig_000002C0(static_cast<util::LytUtil*>(this));
}
}
}
