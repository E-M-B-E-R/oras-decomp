// file: src/main/unsorted/_ZN3gfl3str7MsgDataD0Ev__0x003A7654.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! 0x003A7654 _ZN3gfl3str7MsgDataD0Ev set=fpreg
extern "C" void sub_00139DA4(void* memory);
namespace gfl {
namespace str {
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
}
}
