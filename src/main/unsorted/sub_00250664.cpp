// file: src/main/unsorted/_ZN2nn3nex16UpdateContextMapC1Ev__0x00250664.cpp
// Class names are from the game's type information; other names are guesses.
#include "nn/nex/MemAllocator.h"

namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
struct Unk_UpdateContext {  // a guess: three words by the size of the map's nodes
    u32 unk_0[3];
};
class UpdateContextMap : public RootObject {
public:
    UpdateContextMap();
    virtual ~UpdateContextMap();
    typedef qMap<u32, Unk_UpdateContext> Map;
    Map m_map;
};
//! 0x00250664 _ZN2nn3nex16UpdateContextMapC1Ev set=fpreg
UpdateContextMap::UpdateContextMap() {}
}  // namespace nex
}  // namespace nn
