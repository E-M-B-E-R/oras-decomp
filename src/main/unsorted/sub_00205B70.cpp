// file: src/main/unsorted/sub_00205B70__0x00205B70.cpp
#include "types.h"
// All struct, member and helper names are guesses unless the game's type information has them.
//! 0x00205B70 sub_00205B70
class Unk_Filter {
public:
    virtual void vf0();
    virtual void vf1();
    virtual bool Accepts(void* object);
};
struct Unk_AndFilter {
    u32 unk_0[3];
    Unk_Filter* first;
    Unk_Filter* second;
};
extern "C" bool sub_00205B70(Unk_AndFilter* filter, void* object) {
    return filter->first->Accepts(object) && filter->second->Accepts(object);
}
