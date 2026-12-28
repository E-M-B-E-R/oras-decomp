// file: src/main/unsorted/_ZN2nn3nex43GlobalTradeStationPrepareTradePokemonResultD0Ev__DllGts_0x00001EB4.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! DllGts:0x00001EB4 _ZN2nn3nex43GlobalTradeStationPrepareTradePokemonResultD0Ev
class t_DllGts_000001DC { public: ~t_DllGts_000001DC(); u32 unk_0[8]; };  // nn::nex::qBuffer
namespace nn { namespace nex {
class RootObject { public: static void operator delete(void* memory); };
class _DDL_GlobalTradeStationDownloadPokemonResult : public RootObject {
public:
    virtual ~_DDL_GlobalTradeStationDownloadPokemonResult() {}
    u32 unk_4[3];
    ::t_DllGts_000001DC unk_10;
    ::t_DllGts_000001DC unk_30;
};
class _DDL_GlobalTradeStationPrepareTradePokemonResult : public RootObject {
public:
    virtual ~_DDL_GlobalTradeStationPrepareTradePokemonResult() {}
    u32 unk_4;
    _DDL_GlobalTradeStationDownloadPokemonResult unk_8;
};
class GlobalTradeStationPrepareTradePokemonResult : public _DDL_GlobalTradeStationPrepareTradePokemonResult {
public:
    virtual ~GlobalTradeStationPrepareTradePokemonResult();
};
GlobalTradeStationPrepareTradePokemonResult::~GlobalTradeStationPrepareTradePokemonResult() {}
}}
