// file: src/main/unsorted/_ZN2nn3nex37GlobalTradeStationSearchPokemonResultD1Ev__0x0029F2A8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0029F2A8 _ZN2nn3nex37GlobalTradeStationSearchPokemonResultD1Ev set=fpreg
struct Unk_Item { virtual void Destroy(); u8 pad_4[0x44]; };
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
class _DDL_GlobalTradeStationSearchPokemonResult { public: virtual ~_DDL_GlobalTradeStationSearchPokemonResult() { } u32 unk_4; Unk_List m_items; };
class GlobalTradeStationSearchPokemonResult : public _DDL_GlobalTradeStationSearchPokemonResult { public: virtual ~GlobalTradeStationSearchPokemonResult(); };
GlobalTradeStationSearchPokemonResult::~GlobalTradeStationSearchPokemonResult() { }
} }
