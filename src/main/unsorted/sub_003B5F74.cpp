// file: src/main/unsorted/_ZN3pml8wazadata8WazaDataD0Ev__0x003B5F74.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

namespace pml {
namespace wazadata {
class WazaData {
public:
    u8 pad_4[0x4];
    virtual ~WazaData();
    void* m_memory;  // a guess: a block the object owns
};
}  // namespace wazadata
}  // namespace pml
namespace pml {
namespace wazadata {
//! 0x003B5F74 _ZN3pml8wazadata8WazaDataD0Ev set=fpreg
WazaData::~WazaData() {
    delete static_cast<u8*>(m_memory);
}
}  // namespace wazadata
}  // namespace pml
