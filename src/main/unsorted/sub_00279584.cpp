// file: src/main/unsorted/_ZN10t_005D8738C1Ev__0x00279584.cpp
// The class is named by its vtable; field names are guesses.
#include "nn/nex/MemAllocator.h"
#include <list>

//! 0x00279584 _ZN10t_005D8738C1Ev set=fpreg
class t_0018B1A0 { public: explicit t_0018B1A0(u32 kind); u32 unk_0[12]; };
class t_0026471C { public: t_0026471C(); u32 unk_0[23]; };
class t_005D8738 {
public:
    t_005D8738();
    virtual ~t_005D8738();
    t_0018B1A0 unk_4;
    std::list<u32, nn::nex::MemAllocator<u32> > m_list;
    u32 unk_4C;
    t_0018B1A0 unk_50;
    u32 unk_80;
    u32 unk_84;
    t_0026471C unk_88;
    t_005D8738* m_owner;
    u8 unk_E8;
    u8 unk_E9;
};
t_005D8738::t_005D8738() : unk_4(0x20000000), unk_50(0x20000000) {
    unk_80 = 0;
    unk_E8 = 0;
    unk_E9 = 0;
    unk_4C = 0;
    m_owner = this;
}
