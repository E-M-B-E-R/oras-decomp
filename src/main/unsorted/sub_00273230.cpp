// file: src/main/unsorted/_ZN10t_005D82F4C1Ev__0x00273230.cpp
#include "nn/nex/MemAllocator.h"
// Owners of NEX's maps and lists. Class, field and struct names are guesses.
typedef unsigned long long u64;
//! 0x00273230 _ZN10t_005D82F4C1Ev set=fpreg
struct Unk_Entry { u32 unk_0; };
class t_0017EBA4 {
public:
    explicit t_0017EBA4(u32 kind);
    virtual ~t_0017EBA4();
    u32 unk_4[4];
};
class t_005D82F4 : public t_0017EBA4 {
public:
    t_005D82F4();
    virtual ~t_005D82F4();
    nn::nex::qMap<u32, Unk_Entry*> m_map;
    u32 unk_30;
    u32 unk_34;
};
t_005D82F4::t_005D82F4() : t_0017EBA4(2), unk_30(0), unk_34(0) {}
