// file: src/main/unsorted/f_DllTrainerCase_00003F18.cpp
#include "gfl/math/TransVec.h"

// Slot 2 of the vector transition gfl::math::TransVec<TransLiner<float> >: sets a new
// start, end and step count (the shared TransBase::Init). Argument types are guesses.

//! DllTrainerCase:0x00003F18 f_DllTrainerCase_00003F18 set=fpreg
extern "C" void f_DllTrainerCase_00003F18(gfl::math::TransBase<Unk_TransVec3>* self, const Unk_TransVec3* start,
                                          const Unk_TransVec3* end, s32 steps) {
    self->Init(*start, *end, steps);
}
