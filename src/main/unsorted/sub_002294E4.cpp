// file: src/main/unsorted/_ZN10t_005D5F70C1Ev__0x002294E4.cpp
#include "nn/nex/MemAllocator.h"
#include <list>
// Owners of NEX's maps and lists. Class, field and struct names are guesses.
//! 0x002294E4 _ZN10t_005D5F70C1Ev set=fpreg
class t_005D5F70 {
public:
    t_005D5F70();
    virtual ~t_005D5F70();
    u32 unk_4;
    u32 unk_8;
    s32 unk_C;
    u32 unk_10;
    bool unk_14;
    std::set<u32, std::less<u32>, nn::nex::MemAllocator<u32> > m_set;
};
t_005D5F70::t_005D5F70() {
    unk_4 = 1;
    unk_8 = 0x4b;
    unk_C = -1;
    unk_10 = 0;
    unk_14 = true;
}
