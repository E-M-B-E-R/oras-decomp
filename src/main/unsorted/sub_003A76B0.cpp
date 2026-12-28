// file: src/main/unsorted/_ZN3gfl3str7MsgDataD1Ev__0x003A76B0.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x003A76B0 _ZN3gfl3str7MsgDataD1Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
extern "C" void sub_00139DA4(void* memory);
namespace gfl { namespace str {
class MsgData {
public:
    virtual ~MsgData();
    u32 unk_4;
    ::Unk_Owned* m_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    void* m_18;
    void* m_1C;
};
MsgData::~MsgData() {
    if (m_8 != 0) {
        if (m_1C != 0) {
            sub_00139DA4(m_1C);
        }
        if (m_18 != 0) {
            sub_00139DA4(m_18);
        }
        delete m_8;
    }
}
} }
