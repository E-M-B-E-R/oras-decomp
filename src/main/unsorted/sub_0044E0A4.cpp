// file: src/main/unsorted/_ZN6xy_snd14SELevelManagerD0Ev__0x0044E0A4.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

namespace xy_snd {
class SELevelManager {
public:
    u8 pad_4[0x8];
    virtual ~SELevelManager();
    void* m_memory;  // a guess: a block the object owns
};
}  // namespace xy_snd
namespace xy_snd {
//! 0x0044E0A4 _ZN6xy_snd14SELevelManagerD0Ev set=fpreg
SELevelManager::~SELevelManager() {
    delete[] static_cast<u8*>(m_memory);
}
}  // namespace xy_snd
