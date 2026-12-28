// file: src/main/unsorted/_ZN2nn3nex13RankingResultD1Ev__0x00225144.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00225144 _ZN2nn3nex13RankingResultD1Ev set=fpreg
struct Unk_Item { virtual void Destroy(); u8 pad_4[0x3c]; };
extern "C" void sub_00160F18(void* memory);
static void Destroy(Unk_Item* item) { item->Destroy(); }
struct Unk_Items {
    Unk_Item* begin; Unk_Item* end; Unk_Item* limit;
    ~Unk_Items() { sub_00160F18(begin); }
};
struct Unk_Vector : public Unk_Items {
    ~Unk_Vector() {
        Unk_Item* last = end;
        for (Unk_Item* at = begin; at != last; at++) { Destroy(at); }
    }
};
struct Unk_List : public Unk_Vector { ~Unk_List() { } };
namespace nn { namespace nex {
class _DDL_RankingResult { public: virtual ~_DDL_RankingResult() { } Unk_List m_items; };
class RankingResult : public _DDL_RankingResult { public: virtual ~RankingResult(); };
RankingResult::~RankingResult() { }
} }
