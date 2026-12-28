// file: src/main/unsorted/f_DllUSGymFlight_00001930__DllUSGymFlight_0x00001930.cpp
#include "types.h"
// Names of fields and structures in this file are guesses.

//! DllUSGymFlight:0x00001930 f_DllUSGymFlight_00001930 set=fpreg
struct Unk_Heap;
// field::EventGymFlightNoPush of DllField, known here by its constructor.
class t_DllUSGymFlight_00000298 {
public:
    t_DllUSGymFlight_00000298(Unk_Heap* heap);
    u8 pad_0[0x14];
    u32 unk_14;
    u8 pad_18[0x28];
};
struct Unk_FlightPlace {
    u32 x, y, z;
};
struct Unk_FlightPlayer {
    u8 pad_0[0xc];
    void* unk_C;
};
struct Unk_FlightWork {
    u8 pad_0[0x18];
    void* unk_18;
};
struct Unk_FlightField {
    u8 pad_0[0x60];
    Unk_FlightWork* unk_60;
};
struct Unk_FlightGym {
    u8 pad_0[8];
    Unk_FlightField* unk_8;
    u8 pad_C[0xc];
    u8 unk_18;
    u8 pad_19[0x9f];
    u32* unk_B8;
    u8 pad_BC[0xc];
    s32 unk_C8;
    s32 unk_CC;
    u8 pad_D0[0x21];
    u8 unk_F1;
};
extern "C" {
extern void* data_005F46DC;
Unk_FlightPlayer* f_DllUSGymFlight_00000180(Unk_FlightField* field);
u32 f_DllUSGymFlight_00000188(void* mover);
u32 f_DllUSGymFlight_00001D58(Unk_FlightGym* self);
void f_DllUSGymFlight_00000278(Unk_FlightPlayer* player, Unk_FlightPlace* place, u32* a2, u8* dir, u32* a4);
u8 f_DllUSGymFlight_00000198(void* mover);
u32 f_DllUSGymFlight_00001248(Unk_FlightGym* self);
void f_DllUSGymFlight_00001408(Unk_FlightGym* self);
u32 f_DllUSGymFlight_00000280(void* manager, u32 a1);
Unk_Heap* f_DllUSGymFlight_00000288(void* work);
void* f_DllUSGymFlight_00000290(u32 size, Unk_Heap* heap);
void f_DllUSGymFlight_000002A0(void* work, t_DllUSGymFlight_00000298* event);
void f_DllUSGymFlight_000002A8(t_DllUSGymFlight_00000298* event, Unk_FlightField* field);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return f_DllUSGymFlight_00000290(size, heap);
}
static inline bool IsLeft(u8 dir) { return dir == 5 || dir == 7; }
static inline bool IsRight(u8 dir) { return dir == 4 || dir == 6; }
static inline t_DllUSGymFlight_00000298* Push(Unk_FlightField* field) {
    void* work = field->unk_60->unk_18;
    u32 save = f_DllUSGymFlight_00000280(data_005F46DC, 0);
    t_DllUSGymFlight_00000298* event = new (f_DllUSGymFlight_00000288(work)) t_DllUSGymFlight_00000298(f_DllUSGymFlight_00000288(work));
    event->unk_14 = save;
    f_DllUSGymFlight_000002A0(work, event);
    return event;
}
static inline bool IsSame(u8 a, u8 b) {
    return a == b;
}
extern "C" u32 f_DllUSGymFlight_00001930(Unk_FlightGym* self) {
    void* mover = f_DllUSGymFlight_00000180(self->unk_8)->unk_C;
    if (!f_DllUSGymFlight_00000188(mover)) {
        return 0;
    }
    if (!f_DllUSGymFlight_00001D58(self)) {
        return 0;
    }
    if (self->unk_CC > self->unk_C8) {
        return 0;
    }
    Unk_FlightPlayer* player = f_DllUSGymFlight_00000180(self->unk_8);
    u32 a2;
    u32 a4;
    Unk_FlightPlace place;
    u8 dir;
    f_DllUSGymFlight_00000278(player, &place, &a2, &dir, &a4);
    if (self->unk_B8 != 0 && *self->unk_B8 == 0 && (IsLeft(dir) || IsRight(dir))) {
        dir = f_DllUSGymFlight_00000198(player->unk_C);
    }
    if (!IsSame(dir, f_DllUSGymFlight_00000198(mover))) {
        return 0;
    }
    if (f_DllUSGymFlight_00001248(self) != 3) {
        return 0;
    }
    f_DllUSGymFlight_00001408(self);
    self->unk_18 = 1;
    self->unk_F1 = 3;
    f_DllUSGymFlight_000002A8(Push(self->unk_8), self->unk_8);
    return 1;
}
