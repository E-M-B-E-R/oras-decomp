// file: src/main/unsorted/_ZN6netapp3gts20GtsPokemonValidationD0Ev__DllGts_0x0001896C.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllGts_00000E14(void*);
struct Unk_Owned {  // a guess: an owned polymorphic object
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual ~Unk_Owned();
};
namespace netapp {
namespace gts {
class GtsPokemonValidation {
public:
    ::Unk_Owned* m_4;  // a guess: its type from the destructor
    virtual ~GtsPokemonValidation();
};
}  // namespace gts
}  // namespace netapp
namespace netapp {
namespace gts {
//! DllGts:0x0001896C _ZN6netapp3gts20GtsPokemonValidationD0Ev set=fpreg
GtsPokemonValidation::~GtsPokemonValidation() {
    f_DllGts_00000E14(m_4);
    if (m_4) {
        delete m_4;
        m_4 = 0;
    }
}
}  // namespace gts
}  // namespace netapp
