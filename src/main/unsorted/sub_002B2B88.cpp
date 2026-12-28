// file: src/main/unsorted/_ZN10t_002B2B88C1Ev__0x002B2B88.cpp
#include "nn/nex/MemAllocator.h"
// Constructors of NEX's maps, each a class of its own here. The sizes of the values are the
// game's; what they hold and all names are guesses.

//! 0x002B2B88 _ZN10t_002B2B88C1Ev set=fpreg
struct Unk_Entry_002B2B88 { u32 unk_0[1]; };
class t_002B2B88 : public std::multimap<u32, Unk_Entry_002B2B88, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, Unk_Entry_002B2B88> > > {
public:
    t_002B2B88();
};
t_002B2B88::t_002B2B88() {}
