// file: src/main/unsorted/_ZThn116_N3app6dialog8ViewWork7Handle2Ej__DllDialogCommon_0x00000D20.cpp
#include "types.h"
// The class names are the game's; the members' and methods' names are guesses.
class Unk_DialogListener {
public:
    virtual void Answer(u32 button);
};
class Unk_ViewBase {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};
class Unk_ViewListener {
public:
    virtual bool Handle0(u32 a1, u32 a2);
    virtual bool Handle1(u32 a1);
    virtual bool Handle2(u32 a1);
};
//! DllDialogCommon:0x00000D20 _ZThn116_N3app6dialog8ViewWork7Handle2Ej
namespace app {
namespace dialog {
class ViewWork : public Unk_ViewBase, public Unk_ViewListener {
public:
    virtual bool Handle2(u32 button);
    u32 unk_78;
    Unk_DialogListener* m_listener;
};
bool ViewWork::Handle2(u32 button) {
    if (m_listener == 0) {
        return true;
    }
    switch (button) {
    case 4:
    case 0xA:
        m_listener->Answer(0);
        return false;
    case 5:
    case 0xD:
        m_listener->Answer(1);
        return false;
    case 0x10:
        m_listener->Answer(2);
        return false;
    }
    return true;
}
}
}
