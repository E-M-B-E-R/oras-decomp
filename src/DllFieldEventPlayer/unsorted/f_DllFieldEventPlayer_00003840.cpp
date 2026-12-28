// file: src/main/unsorted/f_DllFieldEventPlayer_00003840.cpp
#include "types.h"

void* f_DllFieldEventPlayer_000001C8(void* a0); // veneer to code.bin 0x1E838C
void f_DllFieldEventPlayer_000001D0(void* a0);  // veneer to code.bin 0x2FFAAC

// slot 1 of field::EventPlayerStealthyStepsOff: runs the teardown and hands its result to the release call
//! DllFieldEventPlayer:0x00003840 f_DllFieldEventPlayer_00003840
void f_DllFieldEventPlayer_00003840(void* a0) {
    f_DllFieldEventPlayer_000001D0(f_DllFieldEventPlayer_000001C8(a0));
}
