// file: src/main/unsorted/_ZN3pml8personal12PersonalDataD0Ev__0x003B0980.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

namespace pml {
namespace personal {
class PersonalData {
public:
    u8 pad_4[0x4];
    virtual ~PersonalData();
    void* m_memory;  // a guess: a block the object owns
};
}  // namespace personal
}  // namespace pml
namespace pml {
namespace personal {
//! 0x003B0980 _ZN3pml8personal12PersonalDataD0Ev set=fpreg
PersonalData::~PersonalData() {
    delete static_cast<u8*>(m_memory);
}
}  // namespace personal
}  // namespace pml
