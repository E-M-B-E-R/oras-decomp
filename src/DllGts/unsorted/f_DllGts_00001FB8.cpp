// file: src/main/unsorted/_ZN2nn3nex46_DDL_GlobalTradeStationDownloadMyPokemonResultD1Ev__DllGts_0x00001FB8.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! DllGts:0x00001FB8 _ZN2nn3nex46_DDL_GlobalTradeStationDownloadMyPokemonResultD1Ev
struct t_DllGts_000001DC { ~t_DllGts_000001DC(); };
namespace nn { namespace nex {
class RootObject { public: virtual ~RootObject() {} };
class _DDL_GlobalTradeStationDownloadPokemonResult : public RootObject {
public:
    virtual ~_DDL_GlobalTradeStationDownloadPokemonResult() {}
    u8 pad_4[12];
    t_DllGts_000001DC m_10;
    u8 pad_11[31];
    t_DllGts_000001DC m_30;
    u8 pad_31[15];
};
class _DDL_GlobalTradeStationDownloadMyPokemonResult : public RootObject {
public:
    virtual ~_DDL_GlobalTradeStationDownloadMyPokemonResult();
    u32 unk_4;
    _DDL_GlobalTradeStationDownloadPokemonResult m_result;
};
_DDL_GlobalTradeStationDownloadMyPokemonResult::~_DDL_GlobalTradeStationDownloadMyPokemonResult() {}
} }
