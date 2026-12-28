// file: src/main/unsorted/_ZN3app6config17SettingListLayoutD1Ev__DllConfig_0x00002918.cpp
#include "types.h"

// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.

class Unk_Object {
public:
    virtual ~Unk_Object();
};

class Unk_Screen {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllConfig:0x00002918 _ZN3app6config17SettingListLayoutD1Ev set=fpreg
static inline void SafeClose(Unk_Screen*& p) {
    if (p != 0) {
        p->vf18();
        p = 0;
    }
}

extern "C" {
void f_DllConfig_00000460(void*);
void f_DllConfig_00000468(void*);
void f_DllConfig_00000470(void*);
void f_DllConfig_000002C0(void*);
}
struct t_DllConfig_00000478 { ~t_DllConfig_00000478(); u32 unk_0; };  // a member type known by its destructor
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
class SettingListLayout : public util::G2dLayoutContainer, public util::LytUtil {
public:
    virtual ~SettingListLayout();
    u8 pad_1C[0x14];
    Unk_Object* m_parts[2];
    Unk_Object* unk_38;
    u8 pad_3C[0x70];
    t_DllConfig_00000478 m_scroll;
    u8 pad_B0[0xD0];
    Unk_Object* unk_180;
    u8 pad_184[0x14];
    Unk_Screen* unk_198;
    Unk_Object* unk_19C;
    Unk_Object* unk_1A0;
    Unk_Object* m_list;
};
SettingListLayout::~SettingListLayout() {
    f_DllConfig_00000460(m_list);
    f_DllConfig_00000468(m_list);
    SafeDelete(m_list);
    SafeDelete(unk_1A0);
    SafeDelete(unk_19C);
    SafeClose(unk_198);
    SafeDelete(unk_38);
    for (u8 i = 0; i < 2; i++) {
        if (m_parts[i] != 0) {
            delete m_parts[i];
            m_parts[i] = 0;
        }
    }
    SafeDelete(unk_180);
    f_DllConfig_00000470(this);
    f_DllConfig_000002C0(static_cast<util::LytUtil*>(this));
}
}
}
