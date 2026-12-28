// file: src/main/unsorted/_ZN3app3bag11GraphicWorkD1Ev__DllBag_0x00013C04.cpp
#include "types.h"

// Class names are the game's, except the Unk_ ones; the fields and method names are guesses.

struct Unk_Owned {
    virtual ~Unk_Owned();
};

template <class T>
static inline void DeletePlain(T*& p) {
    delete p;
}

extern "C" {
void f_DllBag_00000C30(void*);
void f_DllBag_00000C38(void*);
void f_DllBag_00000C40(void*);
void f_DllBag_00000C48();
void f_DllBag_00000C50(void*);
}

namespace print {
class MsgCallback {
public:
    virtual void OnMessage();
    virtual ~MsgCallback() {}
};
}

namespace app {
namespace bag {
class GraphicWork : public print::MsgCallback {
public:
    virtual void OnMessage();
    virtual ~GraphicWork();

    void* m_4;
    u32 unk_8;
    Unk_Owned* m_C;
    u8 pad_10[0x50];
    Unk_Owned* m_60;
};
}
}

//! DllBag:0x00013C04 _ZN3app3bag11GraphicWorkD1Ev
app::bag::GraphicWork::~GraphicWork() {
    DeletePlain(m_60);
    f_DllBag_00000C30(m_C);
    f_DllBag_00000C38(m_C);
    f_DllBag_00000C40(m_C);
    delete m_C;
    f_DllBag_00000C48();
    f_DllBag_00000C50(m_4);
}
