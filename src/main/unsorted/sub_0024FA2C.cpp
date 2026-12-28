// file: src/main/unsorted/_ZN10t_005D6B78C1Ev__0x0024FA2C.cpp
#include "nn/nex/MemAllocator.h"
#include <list>
// Owners of NEX's maps and lists. Class, field and struct names are guesses.
//! 0x0024FA2C _ZN10t_005D6B78C1Ev
class t_001784F0 {
public:
    t_001784F0();
    u32 unk_0[0x1a];
};
class t_005D8874 {
public:
    t_005D8874() {}
    virtual ~t_005D8874();
    t_001784F0 unk_4;
    std::list<u32, nn::nex::MemAllocator<u32> > m_list;
    t_001784F0 unk_84;
};
class t_005D6B78 : public t_005D8874 {
public:
    t_005D6B78();
    virtual ~t_005D6B78();
};
t_005D6B78::t_005D6B78() {}
