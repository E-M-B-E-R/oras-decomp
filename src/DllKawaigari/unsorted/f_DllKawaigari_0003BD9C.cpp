// file: src/main/unsorted/f_DllKawaigari_0003BD9C__DllKawaigari_0x0003BD9C.cpp
#include "types.h"
#include "Vec3.h"

// Parts of the pokemon care scene. All names are guesses.

struct Unk_CareView {
    u8 unk_0[0x244];
    f32 unk_244;
    u8 unk_248[0xEF];
    u8 unk_337;
};
struct Unk_CareScene {
    u32 unk_0[2];
    void* m_pokemon;
    u8 unk_C[0xC];
    void* m_camera;
    u8 unk_1C[0xDC];
    Unk_CareView* m_view;
};
struct Unk_CareGlobals {
    u32 unk_0;
    Unk_CareScene* m_scene;
    f32 unk_8;
};
extern "C" Unk_CareGlobals data_DllKawaigari_0010CD64;

//! DllKawaigari:0x0003BD9C f_DllKawaigari_0003BD9C set=fpreg
struct Unk_CareActor {
    u8 unk_0[0x160];
    f32 unk_160;
    u8 unk_164[0x44];
    u32 unk_1A8;
    u32 unk_1AC;
    u32 unk_1B0;
    u32 unk_1B4;
    u8 unk_1B8[0x2C];
    u16 unk_1E4;
    u16 unk_1E6;
    u8 unk_1E8;
    u8 unk_1E9;
    u8 unk_1EA;
    u8 unk_1EB;
    u8 unk_1EC;
};
extern "C" {
u32 f_DllKawaigari_00000618(void*, u32);
u32 f_DllKawaigari_00000620(void*, u32);
u32 f_DllKawaigari_00000628(void*, u32);
void* f_DllKawaigari_00000630(void*, u32);
bool f_DllKawaigari_00000638(void*);
bool f_DllKawaigari_00000640(void*);
bool f_DllKawaigari_00000648(void*);
void f_DllKawaigari_00000650(void*, u16*, u16*);
}
extern "C" void f_DllKawaigari_0003BD9C(Unk_CareActor* actor) {
    Unk_CareScene* scene = data_DllKawaigari_0010CD64.m_scene;
    void* input;
    if (scene != 0) {
        input = scene->m_pokemon;
    } else {
        return;
    }
    actor->unk_1A8 = f_DllKawaigari_00000618(input, 0);
    actor->unk_1AC = f_DllKawaigari_00000620(input, 0);
    actor->unk_1B0 = f_DllKawaigari_00000628(input, 0);
    actor->unk_1B4 = f_DllKawaigari_00000620(input, 0);
    void* touch = f_DllKawaigari_00000630(input, 0);
    actor->unk_1E8 = f_DllKawaigari_00000638(touch);
    actor->unk_1E9 = f_DllKawaigari_00000640(touch);
    actor->unk_1EA = f_DllKawaigari_00000648(touch);
    f_DllKawaigari_00000650(touch, &actor->unk_1E4, &actor->unk_1E6);
    if (actor->unk_1EC != 0) {
        f32 value = actor->unk_160 * 0.8f;
        actor->unk_160 = value;
        value = __fabsf(value);
        if (value < 0.01f) {
            actor->unk_160 = 0.0f;
            actor->unk_1EC = 0;
            Unk_CareView* view = data_DllKawaigari_0010CD64.m_scene->m_view;
            view->unk_244 = 0.0f;
            view->unk_337 = 1;
            data_DllKawaigari_0010CD64.unk_8 = 0.0f;
        }
    }
}
