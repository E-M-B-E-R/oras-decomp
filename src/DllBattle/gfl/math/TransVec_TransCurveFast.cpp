#include "gfl/math/TransVec.h"

extern "C" void* f_DllBattle_000001E8(u32 size, Unk_TransHeap* heap);  // the module's way to the executable's allocator

inline void* operator new(u32 size, Unk_TransHeap* heap) throw() {
    return f_DllBattle_000001E8(size, heap);
}

//! DllBattle:0x000D764C _ZN3gfl4math8TransVecINS0_14TransCurveFastIfEEE3SetERK13Unk_TransVec3S7_iP13Unk_TransHeap set=fpreg
//! DllBattle:0x000D787C _ZN3gfl4math8TransVecINS0_14TransCurveFastIfEEED2Ev
//! DllBattle:0x000D7814 _ZN3gfl4math8TransVecINS0_14TransCurveFastIfEEED0Ev
template class gfl::math::TransVec<gfl::math::TransCurveFast<f32> >;
