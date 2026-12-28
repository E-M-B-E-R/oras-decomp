// file: src/main/unsorted/_ZN10t_005D6610C1Eh__0x0023D4C8.cpp
#include "nn/nex/MemAllocator.h"
// Owners of NEX's maps and lists. Class, field and struct names are guesses.
typedef unsigned long long u64;
//! 0x0023D4C8 _ZN10t_005D6610C1Eh set=fpreg
struct Unk_Entry { u32 unk_0; };
class t_002B29EC {  // NEX's Selection
public:
    explicit t_002B29EC(u8 flags);
    virtual ~t_002B29EC();
    u32 unk_4[8];
};
class Unk_MapOwner : public t_002B29EC {
public:
    explicit Unk_MapOwner(u8 flags) : t_002B29EC(flags), unk_24(0) {}
    virtual ~Unk_MapOwner() {}
    u32 unk_24;
};
class t_005D6610 : public Unk_MapOwner {
public:
    explicit t_005D6610(u8 flags);
    virtual ~t_005D6610();
    nn::nex::qMap<u32, Unk_Entry*> m_map;
};
t_005D6610::t_005D6610(u8 flags) : Unk_MapOwner(flags) {}
