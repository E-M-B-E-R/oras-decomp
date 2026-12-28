// file: src/main/unsorted/_ZN3gfl4math8TransVecINS0_10TransLinerIfEEED2Ev__DllSangoZukan_0x0002B60C.cpp
#include "gfl/math/TransVec.h"

extern "C" void* f_DllSangoZukan_00000210(u32 size, Unk_TransHeap* heap);  // the module's way to the executable's allocator

inline void* operator new(u32 size, Unk_TransHeap* heap) throw() {
    return f_DllSangoZukan_00000210(size, heap);
}

//! DllSangoZukan:0x0002B60C _ZN3gfl4math8TransVecINS0_10TransLinerIfEEED2Ev
template class gfl::math::TransVec<gfl::math::TransLiner<f32> >;
