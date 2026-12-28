// file: src/main/unsorted/_ZN2nn3nex41GlobalTradeStationDownloadMyPokemonResultD0Ev__0x0029FDE4.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x0029FDE4 _ZN2nn3nex41GlobalTradeStationDownloadMyPokemonResultD0Ev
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
class _DDL_GlobalTradeStationDownloadMyPokemonResult : public RootObject {
public:
    virtual ~_DDL_GlobalTradeStationDownloadMyPokemonResult() {}
    u32 unk_4;
    _DDL_GlobalTradeStationDownloadPokemonResult unk_8;
};
class GlobalTradeStationDownloadMyPokemonResult : public _DDL_GlobalTradeStationDownloadMyPokemonResult {
public:
    virtual ~GlobalTradeStationDownloadMyPokemonResult();
};
GlobalTradeStationDownloadMyPokemonResult::~GlobalTradeStationDownloadMyPokemonResult() {}
}}
