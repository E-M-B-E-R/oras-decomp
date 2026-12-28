#include "gfl/math/TransVec.h"

extern "C" void* f_DllBattle_000001E8(u32 size, Unk_TransHeap* heap);  // the module's way to the executable's allocator

inline void* operator new(u32 size, Unk_TransHeap* heap) throw() {
    return f_DllBattle_000001E8(size, heap);
}

//! DllBattle:0x000D79E8 _ZN3gfl4math8TransVecINS0_14TransCurveSlowIfEEE3SetERK13Unk_TransVec3S7_iP13Unk_TransHeap set=fpreg
//! DllBattle:0x000D7C18 _ZN3gfl4math8TransVecINS0_14TransCurveSlowIfEEED2Ev
//! DllBattle:0x000D7BB0 _ZN3gfl4math8TransVecINS0_14TransCurveSlowIfEEED0Ev
template class gfl::math::TransVec<gfl::math::TransCurveSlow<f32> >;
