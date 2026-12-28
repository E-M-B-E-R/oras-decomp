// file: src/main/unsorted/_ZN2nn3nex36GlobalTradeStationSearchPokemonParamD1Ev__DllGts_0x000018CC.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"
extern "C" void f_DllGts_0000018C(void*);
namespace nn {
namespace nex {
class RootObject {
public:
    virtual ~RootObject() {}
};
struct Unk_BufferHolder {
    void* m_0;
    ~Unk_BufferHolder() { f_DllGts_0000018C(m_0); }
};
struct Unk_OwnedBuffer {
    Unk_BufferHolder m_0;
    ~Unk_OwnedBuffer() {}
};
class _DDL_GlobalTradeStationSearchPokemonParam : public RootObject {
public:
    u8 pad_4[0x1C];
    Unk_OwnedBuffer m_20;
    virtual ~_DDL_GlobalTradeStationSearchPokemonParam() {}
};
class GlobalTradeStationSearchPokemonParam : public _DDL_GlobalTradeStationSearchPokemonParam {
public:
    virtual ~GlobalTradeStationSearchPokemonParam();
};
//! DllGts:0x000018CC _ZN2nn3nex36GlobalTradeStationSearchPokemonParamD1Ev set=fpreg
GlobalTradeStationSearchPokemonParam::~GlobalTradeStationSearchPokemonParam() {}
}
}
