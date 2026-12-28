// file: src/main/unsorted/_ZN2nn3nex48_DDL_GlobalTradeStationPrepareTradePokemonResultD0Ev__0x002A0818.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x002A0818 _ZN2nn3nex48_DDL_GlobalTradeStationPrepareTradePokemonResultD0Ev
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
class _DDL_GlobalTradeStationPrepareTradePokemonResult : public RootObject {
public:
    virtual ~_DDL_GlobalTradeStationPrepareTradePokemonResult();
    u32 unk_4;
    _DDL_GlobalTradeStationDownloadPokemonResult unk_8;
};
_DDL_GlobalTradeStationPrepareTradePokemonResult::~_DDL_GlobalTradeStationPrepareTradePokemonResult() {}
}}
