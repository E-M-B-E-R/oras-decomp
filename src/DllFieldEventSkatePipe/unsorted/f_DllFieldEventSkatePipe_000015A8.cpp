// file: src/main/unsorted/f_DllFieldEventSkatePipe_000015A8__DllFieldEventSkatePipe_0x000015A8.cpp
#include "types.h"
#include "Vec3.h"
// The struct and field names below are guesses.

//! DllFieldEventSkatePipe:0x000015A8 f_DllFieldEventSkatePipe_000015A8 set=fpreg
struct Unk_Quat { f32 x, y, z, w; };
struct Unk_Mtx33 { f32 m00, m01, m02, m10, m11, m12, m20, m21, m22; };
struct Unk_Motion { u16 m_id; u8 m_way; u8 m_on; };
struct Unk_SpinPanel {
    u8 pad_0[0x20];
    void* m_player;
    u8 pad_24[6];
    u16 m_nextId;
    u8 m_nextWay;
    u8 m_nextOn;
    u8 m_hasNext;
    u8 m_done;
    u8 unk_30;
    u8 m_started;
    u8 pad_32[2];
    s32 m_time;
    s32 m_length;
    u8 m_way;
    u8 unk_3D;
    Unk_Motion m_motion;
};
extern "C" {
bool f_DllFieldEventSkatePipe_00000180(void*);
void f_DllFieldEventSkatePipe_000001F8(void*, u32);
void f_DllFieldEventSkatePipe_000002A8(u32, Vec3*);
void f_DllFieldEventSkatePipe_000002D0(f32*, f32*, f32);
void f_DllFieldEventSkatePipe_000002D8(Unk_Quat*, const Unk_Mtx33*, const Vec3*);
void f_DllFieldEventSkatePipe_000002E0(void*, const Unk_Quat*);
bool f_DllFieldEventSkatePipe_00000330(void*, u32, u32);
bool f_DllFieldEventSkatePipe_00000200(void*);
}
static inline void SinCos(f32* s, f32* c, f32 angle) {
    f_DllFieldEventSkatePipe_000002D0(s, c, angle * 40.7436654315252f);
}
static inline void Request(Unk_SpinPanel* self, Unk_Motion motion) {
    if (f_DllFieldEventSkatePipe_00000200(self->m_player) && !self->m_hasNext) {
        self->m_nextId = motion.m_id;
        self->m_nextWay = motion.m_way;
        self->m_nextOn = motion.m_on;
        self->m_hasNext = 1;
    }
}
static inline void Start(Unk_SpinPanel* self) {
    self->m_time = 0;
    self->m_started = 1;
    if (!f_DllFieldEventSkatePipe_00000330(self->m_player, self->m_way, 0)) {
        self->m_motion.m_id = 0x13;
        self->m_length = 7;
        self->m_motion.m_way = self->m_way;
    } else {
        self->m_motion.m_id = 0x1D;
        self->m_length = 8;
        self->m_motion.m_way = self->m_way;
    }
    self->m_motion.m_on = 1;
    Request(self, self->m_motion);
}
static inline void Finish(Unk_SpinPanel* self) {
    f_DllFieldEventSkatePipe_000001F8(self->m_player, self->m_way);
    self->m_done = 1;
}
struct Unk_SinCos { f32 s, c, unk_8, unk_C; };
static inline void Fit(Vec3* v) {
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    f32 k = 1.0f / __sqrtf(x * x + y * y + z * z);
    v->x = x * k;
    v->y = y * k;
    v->z = z * k;
}

static inline void Turn(Unk_SpinPanel* self) {
    Unk_Quat rotation;
    Unk_Mtx33 turn;
    Vec3 up;
    Unk_SinCos at;
    self->m_time++;
    f_DllFieldEventSkatePipe_000002A8(self->m_way, &up);
    Fit(&up);
    SinCos(&at.s, &at.c, 6.2831855f / self->m_length * self->m_time);
    turn.m00 = at.c; turn.m01 = 0.0f; turn.m02 = at.s;
    turn.m10 = 0.0f; turn.m11 = 1.0f; turn.m12 = 0.0f;
    turn.m20 = -at.s; turn.m21 = 0.0f; turn.m22 = at.c;
    f_DllFieldEventSkatePipe_000002D8(&rotation, &turn, &up);
    f_DllFieldEventSkatePipe_000002E0(self->m_player, &rotation);
}
extern "C" void f_DllFieldEventSkatePipe_000015A8(Unk_SpinPanel* self) {
    if (!f_DllFieldEventSkatePipe_00000180(self->m_player)) { Turn(self); return; } if (self->m_started) { Finish(self); return; } Start(self);
}
