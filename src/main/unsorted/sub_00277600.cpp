// file: src/main/unsorted/_ZN10t_005D851CC1Ev__0x00277600.cpp
#include "nn/nex/MemAllocator.h"
#include <list>
// Owners of NEX's maps and lists. Class, field and struct names are guesses.
//! 0x00277600 _ZN10t_005D851CC1Ev set=fpreg
struct Unk_Period {};
class t_0020AD58 {
public:
    explicit t_0020AD58(u32 kind, const Unk_Period& period = Unk_Period());
    virtual ~t_0020AD58();
    u32 unk_4[13];
};
struct Unk_Item_277600 { u32 unk_0[2]; };
extern "C" u8 data_006124E7;
struct Unk_ItemList {
    Unk_ItemList() {}
    std::list<Unk_Item_277600, nn::nex::MemAllocator<Unk_Item_277600> > m_items;
};
class t_005D851C : public t_0020AD58 {
public:
    t_005D851C();
    virtual ~t_005D851C();
    bool unk_38;
    u32 unk_3C;
    Unk_ItemList m_list;
};
t_005D851C::t_005D851C() : t_0020AD58(1) {
    unk_38 = true;
    unk_3C = 0;
    data_006124E7 = 0;
}
