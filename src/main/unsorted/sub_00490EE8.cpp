// file: src/main/unsorted/sub_00490EE8__0x00490EE8.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! 0x00490EE8 sub_00490EE8 set=fpreg
struct Unk_WeatherColor {
    f32 r, g, b, a;
    Unk_WeatherColor(f32 r_, f32 g_, f32 b_, f32 a_) : r(r_), g(g_), b(b_), a(a_) {}
};
struct Unk_WeatherModel {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void SetColor(u32 material, u32 index, const Unk_WeatherColor& color);
};
struct Unk_EffectFallBase {
    u8 unk_0[0x68];
    void* m_node;
    u8 unk_6C[0x74];
    Unk_WeatherModel* m_model;
    bool m_fading;
    f32 m_alpha;
    f32 m_target;
    f32 m_time;
    f32 m_elapsed;
};
extern "C" void sub_00490EE8(Unk_EffectFallBase* self, f32 target, f32 time) {
    if (self->m_node != 0) {
        Unk_WeatherColor color(0.0f, 0.0f, 0.0f, 1.0f);
        self->m_model->SetColor(0, 0, color);
        self->m_target = target;
        self->m_time = time;
        self->m_alpha = color.a;
        self->m_elapsed = 0.0f;
        self->m_fading = true;
    }
}
