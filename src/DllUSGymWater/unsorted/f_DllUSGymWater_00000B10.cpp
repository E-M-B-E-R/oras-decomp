// file: src/main/unsorted/f_DllUSGymWater_00000B10.cpp
#include "types.h"

void* f_DllUSGymWater_000001B0(void* a0);
void f_DllUSGymWater_000001B8(void* a0);

// calls the first import and forwards its return value to the second
//! DllUSGymWater:0x00000B10 f_DllUSGymWater_00000B10
void f_DllUSGymWater_00000B10(void* a0) {
    f_DllUSGymWater_000001B8(f_DllUSGymWater_000001B0(a0));
}
