// file: src/main/unsorted/_ZN3app4tool16TalkCursorWindowD0Ev__0x00352534.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
//! 0x00352534 _ZN3app4tool16TalkCursorWindowD0Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
namespace app { namespace tool {
class TalkWindow {
public:
    virtual ~TalkWindow() { if (m_1C != 0) { Forget(); } }
    void Forget() { delete m_1C; m_1C = 0; }
    u8 pad_4[24];
    ::Unk_Owned* m_1C;
};
class TalkCursorWindow : public TalkWindow {
public:
    virtual ~TalkCursorWindow();
};
TalkCursorWindow::~TalkCursorWindow() {  }
} }
