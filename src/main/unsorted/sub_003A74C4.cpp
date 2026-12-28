// file: src/main/unsorted/_ZN3gfl3str6StrWinD0Ev__0x003A74C4.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! 0x003A74C4 _ZN3gfl3str6StrWinD0Ev set=fpreg
extern "C" void sub_00139DA4(void* memory);
struct Unk_Owned { virtual ~Unk_Owned(); };
namespace gfl { namespace str {
class StrWin {
public:
    virtual ~StrWin();
    void* m_buffer;
    ::Unk_Owned* m_child;
};
StrWin::~StrWin() {
    delete m_child;
    if (m_buffer != 0) {
        sub_00139DA4(m_buffer);
    }
}
} }
