// file: src/main/unsorted/_ZN9xy_system18MonsNameStringSortC1Ev__0x00485498.cpp
#include "types.h"

// Every struct and field name here is a guess made from how the code uses the values.

//! 0x00485498 _ZN9xy_system18MonsNameStringSortC1Ev
namespace xy_system {
class StringSortBase {
public:
    StringSortBase() : m_unk4(0), m_unk8(0), m_unkC(0), m_unk10(0), m_unk14(0) {}
    virtual u32 v0();
    virtual u32 v1();

protected:
    u32 m_unk4;
    u32 m_unk8;
    u32 m_unkC;
    u32 m_unk10;
    u32 m_unk14;
};
class MonsNameStringSort : public StringSortBase {
public:
    MonsNameStringSort();
    virtual u32 v1();
};
MonsNameStringSort::MonsNameStringSort() {}
}
