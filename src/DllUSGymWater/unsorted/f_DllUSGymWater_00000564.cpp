// file: src/main/unsorted/f_DllUSGymWater_00000564.cpp
#include "types.h"

void* f_DllUSGymWater_000001B0(void* a0);
void f_DllUSGymWater_000001B8(void* a0);

// calls the first import and forwards its return value to the second
//! DllUSGymWater:0x00000564 f_DllUSGymWater_00000564
void f_DllUSGymWater_00000564(void* a0) {
    f_DllUSGymWater_000001B8(f_DllUSGymWater_000001B0(a0));
}
