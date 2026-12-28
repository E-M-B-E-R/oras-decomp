// file: src/main/unsorted/sub_00477FB0__0x00477FB0.cpp
// Struct, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
//! 0x00477FB0 sub_00477FB0 set=fpreg
struct Unk_Vec3 {
    f32 x, y, z;
    Unk_Vec3(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
};
struct Unk_Vec4 {
    f32 x, y, z, w;
    Unk_Vec4(f32 x_, f32 y_, f32 z_, f32 w_) : x(x_), y(y_), z(z_), w(w_) {}
};
struct Unk_Color {
    u32 m_value;
};
extern "C" void sub_004B2AFC(Unk_Color* self, const Unk_Vec4& color);
struct Unk_LightSetup {
    Unk_LightSetup() : unk_0(0), unk_1(0), unk_4(0), unk_8(0), unk_C(0) {}
    u8 unk_0;
    u8 unk_1;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};
struct Unk_HeapHold {
    u32 unk_0;
    void* m_heap;
};
class Unk_Light {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void Create(void* allocator, const Unk_LightSetup* setup);
};
class Unk_LightSet {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void Create(void* allocator, u32 a2);
};
struct Unk_Owner {
    u8 pad_0[0xC];
    Unk_HeapHold* m_heaps;
    void* m_allocator;
    u8 pad_14[0x1BC];
    void* m_model;
    u8 pad_1D4[0x14];
    Unk_Light* m_light;
    Unk_LightSet* m_lights;
    u8 pad_1F0[0x18C];
    u32 unk_37C;
    u8 pad_380[0xC0];
    void* m_parts[2];
};
extern "C" {
void sub_003875DC(Unk_LightSetup* setup, u32 kind);
void* sub_001235A8(u32 size, void* heap);
Unk_Light* sub_00387978(void* memory);
void sub_00387230(Unk_Light* light, const Unk_Vec3& at);
void sub_00139854(Unk_Light* light, const Unk_Vec3& to);
void sub_00386CA8(Unk_Light* light, const Unk_Color& color);
void sub_00386E3C(Unk_Light* light, const Unk_Color& color);
void sub_00386F90(Unk_Light* light, const Unk_Color& color);
void sub_003870E0(Unk_Light* light, const Unk_Color& color);
void sub_003878FC(Unk_Light* light, u32 on);
Unk_LightSet* sub_0039BF0C(void* memory);
void sub_0039BC38(Unk_LightSet* lights, Unk_Light* light);
s32 sub_004CD168(void* model);
void sub_003989B0(void* model, s32 at, u32 value);
void sub_0047260C(Unk_Owner* me, f32 a1, f32 a2);
}
static inline Unk_Light* NewLight(void* heap) {
    void* memory = sub_001235A8(0x94, heap);
    return memory != 0 ? sub_00387978(memory) : 0;
}
static inline Unk_LightSet* NewLightSet(void* heap) {
    void* memory = sub_001235A8(8, heap);
    return memory != 0 ? sub_0039BF0C(memory) : 0;
}
extern "C" void sub_00477FB0(Unk_Owner* me) {
    Unk_LightSetup setup;
    Unk_Color color;
    sub_003875DC(&setup, 1);
    me->m_light = NewLight(me->m_heaps->m_heap);
    me->m_light->Create(me->m_allocator, &setup);
    sub_00387230(me->m_light, Unk_Vec3(0.0f, 0.0f, 0.0f));
    sub_00139854(me->m_light, Unk_Vec3(-1.0f, -1.0f, -1.0f));
    sub_004B2AFC(&color, Unk_Vec4(0.0f, 0.0f, 0.0f, 1.0f));
    sub_00386CA8(me->m_light, color);
    sub_004B2AFC(&color, Unk_Vec4(1.0f, 1.0f, 1.0f, 1.0f));
    sub_00386E3C(me->m_light, color);
    sub_004B2AFC(&color, Unk_Vec4(1.0f, 1.0f, 1.0f, 1.0f));
    sub_00386F90(me->m_light, color);
    sub_004B2AFC(&color, Unk_Vec4(1.0f, 1.0f, 1.0f, 1.0f));
    sub_003870E0(me->m_light, color);
    sub_003878FC(me->m_light, 1);
    me->m_lights = NewLightSet(me->m_heaps->m_heap);
    me->m_lights->Create(me->m_allocator, 0);
    sub_0039BC38(me->m_lights, me->m_light);
    s32 count = sub_004CD168(me->m_model);
    for (s32 i = 0; i < count; i++) {
        sub_003989B0(me->m_model, i, me->unk_37C);
        for (s32 j = 0; j < 2; j++) {
            if (me->m_parts[j] != 0) {
                sub_003989B0(me->m_parts[j], i, me->unk_37C);
            }
        }
    }
    sub_0047260C(me, 50.0f, 0.0f);
}
