// file: src/main/unsorted/_ZN10t_00228910C1Ej__0x00228910.cpp
#include "nn/nex/MemAllocator.h"
// Owners of NEX's maps and lists. Class, field and struct names are guesses.
typedef unsigned long long u64;
//! 0x00228910 _ZN10t_00228910C1Ej set=fpreg
struct Unk_Entry { u32 unk_0; };
class t_00228910 {
public:
    t_00228910(u32 value);
    u32 unk_0;
    nn::nex::qMap<u32, Unk_Entry*> m_map;
    u32 m_value;
};
t_00228910::t_00228910(u32 value) : m_value(value) {}
