// file: src/main/unsorted/sub_004902AC.cpp
#include "types.h"

// A step of a falling weather effect: two updates in a row. The class name is the game's (RTTI);
// the callees' names and roles are guesses. The second call is a tail call into the function right
// after this one, which the linker turned into a nop.

namespace xy_system {
namespace weather {
class EffectFallBase;
}
}

void sub_0048F3F0(xy_system::weather::EffectFallBase* self);
void sub_004902C4(xy_system::weather::EffectFallBase* self);

//! 0x004902AC sub_004902AC
void sub_004902AC(xy_system::weather::EffectFallBase* self)
{
    sub_0048F3F0(self);
    sub_004902C4(self);
}
