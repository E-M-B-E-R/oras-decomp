// file: src/main/unsorted/_ZN2nn3nex43GlobalTradeStationPrepareTradePokemonResultD1Ev__0x002A0590.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x002A0590 _ZN2nn3nex43GlobalTradeStationPrepareTradePokemonResultD1Ev
struct t_00163E4C { ~t_00163E4C(); };
namespace nn { namespace nex {
class RootObject { public: virtual ~RootObject() {} };
class _DDL_GlobalTradeStationDownloadPokemonResult : public RootObject {
public:
    virtual ~_DDL_GlobalTradeStationDownloadPokemonResult() {}
    u8 pad_4[12];
    t_00163E4C m_10;
    u8 pad_11[31];
    t_00163E4C m_30;
    u8 pad_31[15];
};
class _DDL_GlobalTradeStationPrepareTradePokemonResult : public RootObject {
public:
    virtual ~_DDL_GlobalTradeStationPrepareTradePokemonResult() {}
    u32 unk_4;
    _DDL_GlobalTradeStationDownloadPokemonResult m_result;
};
class GlobalTradeStationPrepareTradePokemonResult : public _DDL_GlobalTradeStationPrepareTradePokemonResult { public: virtual ~GlobalTradeStationPrepareTradePokemonResult(); };
GlobalTradeStationPrepareTradePokemonResult::~GlobalTradeStationPrepareTradePokemonResult() {}
} }
