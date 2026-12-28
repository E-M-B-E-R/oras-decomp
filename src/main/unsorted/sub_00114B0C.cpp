// file: src/main/unsorted/_ZN6netapp3pss21PssBattleMatchingInfoC1Ev__0x00114B0C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00114B0C _ZN6netapp3pss21PssBattleMatchingInfoC1Ev
class Unk_InfoBase {
public:
    Unk_InfoBase() { unk_4 = 0; unk_48 = 0; }
    virtual ~Unk_InfoBase();
    u8 unk_4; u8 pad_5[0x43]; u32 unk_48;
};
namespace netapp { namespace pss {
class PssBattleMatchingInfo : public Unk_InfoBase {
public:
    PssBattleMatchingInfo();
    virtual ~PssBattleMatchingInfo();
    u32 unk_4C; u8 unk_50; u8 unk_51; u8 unk_52; u8 pad_53[9]; u32 unk_5C;
};
PssBattleMatchingInfo::PssBattleMatchingInfo() { unk_4C = 0; unk_5C = 0; unk_51 = 0; unk_50 = 0; unk_52 = 0; }
} }
