// file: src/main/unsorted/_ZN10t_0026CA44C1Ev__0x0026CA44.cpp
#include "nn/nex/MemAllocator.h"
// Owners of NEX's maps and lists. Class, field and struct names are guesses.
typedef unsigned long long u64;
//! 0x0026CA44 _ZN10t_0026CA44C1Ev set=fpreg
struct Unk_Entry { u32 unk_0[2]; };
struct Unk_Count {
    Unk_Count() : m_value(1) {}
    u16 m_value;
};
class t_005D6A3C {
public:
    t_005D6A3C() {}
    virtual ~t_005D6A3C();
    Unk_Count m_count;
};
class t_0026CA44 {
public:
    t_0026CA44();
    u32 unk_0;
    nn::nex::qMap<u32, Unk_Entry> m_map;
    t_005D6A3C unk_20;
};
t_0026CA44::t_0026CA44() {}
