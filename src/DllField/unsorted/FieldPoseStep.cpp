#include "types.h"

// One step of a pose along a rail.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Row14;
struct Unk_Row10;
struct Unk_Row12;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000F50(void* a0, void* a1, f32* a2, f32* a3);
void f_DllField_00000F58(void* a0);
}

extern const Unk_Row10 data_DllField_000FD0E8[][10];

struct Unk_Pose {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    f32 unk_C;
    f32 unk_10;
    f32 unk_14[6];
};

class Unk_VtPose {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(const Unk_Pose* a1);
};

struct Unk_AtD9CF8 {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x4];
    Unk_Pose unk_C;
};

struct Unk_Row14 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[3];
};

struct Unk_Row10 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[2];
};

struct Unk_Row12 {
    u8 unk_0[0x12];
};

extern "C" const f32 data_005A573C;

extern "C" const f32 data_005A430C;

//! DllField:0x000D9CF8 f_DllField_000D9CF8 set=fpreg
extern "C" void f_DllField_000D9CF8(Unk_AtD9CF8* a0, Unk_VtPose* a1) {
    Vec3 step;
    Unk_Pose pose;
    void* rail = a0->unk_4;
    pose = a0->unk_C;
    pose.unk_8 = f_DllField_00000F50(rail, &pose.unk_4, &step.z, &step.x);
    if (pose.unk_8 < 8) {
        pose.unk_C += step.z;
        pose.unk_10 += step.x;
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    pose.unk_C *= 0.055555556f;
    pose.unk_10 *= 0.055555556f;
    f_DllField_00000F58(&pose.unk_4);
    a1->vf10(&pose);
}
