// file: src/main/unsorted/f_DllFieldEventSlopeSlip_00000850__DllFieldEventSlopeSlip_0x00000850.cpp
// The same shape as DllFieldEventSlopeSlip:0x00000250 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllFieldEventSlopeSlip:0x00000850 f_DllFieldEventSlopeSlip_00000850
struct Unk_Place { u8 pad_0[0xC]; void* model; };
struct Unk_SlipEvent {
    u8 pad_0[0x1C]; void* field; void* model; u32 unk_20; u8 direction; u8 pad_25[3]; Unk_Place* place; u32 unk_2C;
    bool unk_30;
};
extern "C" Unk_Place* f_DllFieldEventSlopeSlip_00000180(void* field);
extern "C" void* f_DllFieldEventSlopeSlip_00000188(void* model);
extern "C" u32 f_DllFieldEventSlopeSlip_00000190(void* state);
static inline void Start(Unk_SlipEvent* me, void* field, u8 direction) {
    me->place = f_DllFieldEventSlopeSlip_00000180(me->field);
    me->model = me->place->model;
    me->direction = direction;
    me->unk_30 = f_DllFieldEventSlopeSlip_00000190(f_DllFieldEventSlopeSlip_00000188(me->model)) != 0;
}
extern "C" void f_DllFieldEventSlopeSlip_00000850(Unk_SlipEvent* me, void* field, u8 direction) {
    me->field = field;
    Start(me, field, direction);
}
