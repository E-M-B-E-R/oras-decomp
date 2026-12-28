// file: src/main/unsorted/_ZN2nn3nex36GlobalTradeStationTradePokemonResultD0Ev__0x0029EEF4.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x0029EEF4 _ZN2nn3nex36GlobalTradeStationTradePokemonResultD0Ev
class t_00163E4C { public: ~t_00163E4C(); u32 unk_0[8]; };  // nn::nex::qBuffer
namespace nn { namespace nex {
class RootObject { public: static void operator delete(void* memory); };
class _DDL_GlobalTradeStationDownloadPokemonResult : public RootObject {
public:
    virtual ~_DDL_GlobalTradeStationDownloadPokemonResult() {}
    u32 unk_4[3];
    ::t_00163E4C unk_10;
    ::t_00163E4C unk_30;
};
class _DDL_GlobalTradeStationTradePokemonResult : public RootObject {
public:
    virtual ~_DDL_GlobalTradeStationTradePokemonResult() {}
    u32 unk_4;
    _DDL_GlobalTradeStationDownloadPokemonResult unk_8;
};
class GlobalTradeStationTradePokemonResult : public _DDL_GlobalTradeStationTradePokemonResult {
public:
    virtual ~GlobalTradeStationTradePokemonResult();
};
GlobalTradeStationTradePokemonResult::~GlobalTradeStationTradePokemonResult() {}
}}
