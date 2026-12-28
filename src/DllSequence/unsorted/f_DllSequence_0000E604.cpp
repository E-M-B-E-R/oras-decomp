// file: src/main/unsorted/f_DllSequence_0000E604__DllSequence_0x0000E604.cpp
#include "DllSequence/Command.h"

class Unk_CommandMovePokeModelProg : public Unk_Command {
public:
    Vec3 m_to;
    Vec3 m_step;
    Vec3 m_from;
};
void f_DllSequence_00000900(void* a, f32 y);

// moves the pokemon to where it is in this frame
//! DllSequence:0x0000E604 f_DllSequence_0000E604 set=fpreg
static inline Vec3 Moved(const Vec3& a, const Vec3& b) {
    f32 x = a.x + b.x;
    f32 y = a.y + b.y;
    f32 z = a.z + b.z;
    Vec3 result;
    result.x = x;
    result.y = y;
    result.z = z;
    return result;
}

static inline Vec3* Scale(Vec3* out, const Vec3* a, f32 n) {
    out->x = a->x * n;
    out->y = a->y * n;
    out->z = a->z * n;
    return out;
}

static inline Vec3 Scaled(const Vec3& a, f32 n) {
    Vec3 result;
    Scale(&result, &a, n);
    return result;
}

static inline s32 FrameOf(const Unk_Command* self) {
    const Unk_CommandSystem* system = self->m_system;
    return self->m_firstFrame <= system->m_frame ? system->m_frame - self->m_firstFrame : -1;
}

void f_DllSequence_0000E604(Unk_CommandMovePokeModelProg* self) {
    Unk_PokeModel* model = self->m_entries[self->m_index].m_pokeModel;
    s32 frame = FrameOf(self);
    f32 frames = frame;
    Vec3 way = Scaled(self->m_step, frames);
    Vec3 position = Moved(self->m_from, way);
    model->SetPosition(position);
    f_DllSequence_00000900(model->unk_1D4, position.y);
}
