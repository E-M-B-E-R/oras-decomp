// file: src/main/unsorted/sub_0048F158.cpp
#include "types.h"

// Sets a three-value vector of a falling weather effect (rain, snow). The class names are the
// game's (RTTI); the members' names and the vector type are guesses.

struct Unk_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

namespace xy_system {
namespace weather {

class EffectFallBase {
public:
    virtual ~EffectFallBase();

    u8 pad_4[0x18];
    Unk_Vec3 m_vector;
};

}  // namespace weather
}  // namespace xy_system

//! 0x0048F158 sub_0048F158
void sub_0048F158(xy_system::weather::EffectFallBase* self, const Unk_Vec3& v)
{
    self->m_vector = v;
}

