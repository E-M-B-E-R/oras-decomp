// file: src/main/unsorted/_ZN10t_005D54DCC1Ev__0x0020FAC0.cpp
#include "nn/nex/MemAllocator.h"
// Owners of NEX's maps and lists. Class, field and struct names are guesses.
typedef unsigned long long u64;
//! 0x0020FAC0 _ZN10t_005D54DCC1Ev set=fpreg
struct Unk_Entry { u32 unk_0; };
class t_005D5620 {
public:
    t_005D5620() {}
    virtual ~t_005D5620();
    nn::nex::qMap<u32, Unk_Entry*> m_map;
};
class t_005D54DC : public t_005D5620 {
public:
    t_005D54DC();
    virtual ~t_005D54DC();
    u16 unk_20;
    u32 unk_24;
};
t_005D54DC::t_005D54DC() : unk_20(1), unk_24(0) {}
