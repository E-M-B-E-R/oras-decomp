#include "gfl/math/TransVec.h"

extern "C" void* f_DllHologramMail_000001A8(u32 size, Unk_TransHeap* heap);  // the module's way to the executable's allocator

inline void* operator new(u32 size, Unk_TransHeap* heap) throw() {
    return f_DllHologramMail_000001A8(size, heap);
}

//! DllHologramMail:0x0000DC9C _ZN3gfl4math8TransVecINS0_10TransLinerIfEEE3SetERK13Unk_TransVec3S7_iP13Unk_TransHeap set=fpreg
//! DllHologramMail:0x0000DECC _ZN3gfl4math8TransVecINS0_10TransLinerIfEEED2Ev
//! DllHologramMail:0x0000DE64 _ZN3gfl4math8TransVecINS0_10TransLinerIfEEED0Ev
template class gfl::math::TransVec<gfl::math::TransLiner<f32> >;
