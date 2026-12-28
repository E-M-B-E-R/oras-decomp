// file: src/main/unsorted/_ZN6netapp9tradelist26TradelistPokemonValidationD0Ev__DllTradelist_0x0000B5D4.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllTradelist_00000B40(void*);
struct Unk_Owned {  // a guess: an owned polymorphic object
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual ~Unk_Owned();
};
namespace netapp {
namespace tradelist {
class TradelistPokemonValidation {
public:
    ::Unk_Owned* m_4;  // a guess: its type from the destructor
    virtual ~TradelistPokemonValidation();
};
}  // namespace tradelist
}  // namespace netapp
namespace netapp {
namespace tradelist {
//! DllTradelist:0x0000B5D4 _ZN6netapp9tradelist26TradelistPokemonValidationD0Ev set=fpreg
TradelistPokemonValidation::~TradelistPokemonValidation() {
    f_DllTradelist_00000B40(m_4);
    if (m_4) {
        delete m_4;
        m_4 = 0;
    }
}
}  // namespace tradelist
}  // namespace netapp
