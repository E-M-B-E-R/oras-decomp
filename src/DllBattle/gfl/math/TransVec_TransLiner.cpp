#include "gfl/math/TransVec.h"

extern "C" void f_DllBattle_000D736C(void* me, const Unk_TransVec3* start, const Unk_TransVec3* end, s32 steps, Unk_TransHeap* heap);  // Set
extern "C" void* f_DllBattle_000001E8(u32 size, Unk_TransHeap* heap);  // the module's way to the executable's allocator

inline void* operator new(u32 size, Unk_TransHeap* heap) throw() {
    return f_DllBattle_000001E8(size, heap);
}

//! DllBattle:0x00061554 _ZN3gfl4math8TransVecINS0_10TransLinerIfEEEC2ERK13Unk_TransVec3S7_iP13Unk_TransHeap
template <>
gfl::math::TransVec<gfl::math::TransLiner<f32> >::TransVec(const Unk_TransVec3& start, const Unk_TransVec3& end, s32 steps, Unk_TransHeap* heap) {
    m_axes[0] = 0;
    m_axes[1] = 0;
    m_axes[2] = 0;
    f_DllBattle_000D736C(this, &start, &end, steps, heap);
}

//! DllBattle:0x000D736C _ZN3gfl4math8TransVecINS0_10TransLinerIfEEE3SetERK13Unk_TransVec3S7_iP13Unk_TransHeap set=fpreg
//! DllBattle:0x0005A7A0 _ZN3gfl4math8TransVecINS0_10TransLinerIfEEED2Ev
template class gfl::math::TransVec<gfl::math::TransLiner<f32> >;
