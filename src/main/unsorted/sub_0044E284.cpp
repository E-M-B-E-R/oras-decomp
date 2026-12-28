// file: src/main/unsorted/_ZN6xy_snd15BGMLevelManagerD0Ev__0x0044E284.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

namespace xy_snd {
class BGMLevelManager {
public:
    u8 pad_4[0x8];
    virtual ~BGMLevelManager();
    void* m_memory;  // a guess: a block the object owns
};
}  // namespace xy_snd
namespace xy_snd {
//! 0x0044E284 _ZN6xy_snd15BGMLevelManagerD0Ev set=fpreg
BGMLevelManager::~BGMLevelManager() {
    delete[] static_cast<u8*>(m_memory);
}
}  // namespace xy_snd
