// file: src/main/unsorted/_ZN3app3pss10pss_config11GraphicWorkC1EP9Unk_ParamPvjj__DllPssConfig_0x00001744.cpp
#include "types.h"
//! DllPssConfig:0x00001744 _ZN3app3pss10pss_config11GraphicWorkC1EP9Unk_ParamPvjj set=fpreg
// The lower screen of the PSS settings: opens its layout, sets the texts of its rows and buttons.
// Class names are the game's; every other name is a guess.
struct Unk_Param {
    u8 pad_0[0x10];
    void* heap;
};
struct Unk_Save { u8* data; };
struct Unk_Game {
    u8 pad_0[0x1C];
    Unk_Save* save;
};
struct Unk_Row {
    u32 text;
    u32 other;
    u32 pane[5];
};
struct Unk_Screen {
    u32 file;
    u32 unk_4[4];
};
struct Unk_Setup {
    u32 first;
    u32 firstEnd;
    u32 second;
    u32 secondEnd;
    u32 file;
    u8 on;
    u8 shown;
    u8 kept;
    u8 more;
    u32 layer;
    u32 kind;
    u32 unk_20;
};
struct Unk_Table {
    Unk_Row rows[10];
    u32 sounds[10];
};
static const Unk_Table s_table = {{
    {17, 33, {26, 16, 6, 36, 46}},
    {34, 42, {27, 17, 7, 37, 47}},
    {43, 51, {28, 18, 8, 38, 48}},
    {123, 131, {29, 19, 9, 39, 49}},
    {54, 62, {30, 20, 10, 40, 50}},
    {63, 71, {31, 21, 11, 41, 51}},
    {72, 80, {32, 22, 12, 42, 52}},
    {104, 104, {33, 23, 13, 43, 53}},
    {112, 112, {34, 24, 14, 44, 54}},
    {14, 16, {35, 25, 15, 45, 55}},
}, {0x6002F, 0x6002F, 0x6002F, 0x6002F, 0x6002F, 0x6002F, 0x6002F, 0x6002F, 0x6002F, 0x60003}};
static const Unk_Screen s_screens[1] = {{0x37, {0, 0, 0, 0}}};
static const Unk_Setup s_setups[1] = {{0, 6, 0, 6, 0x38, 0, 1, 1, 0, 5, 3, 1}};
class t_DllPssConfig_00000368 {  // app::ui::UIView, known by its constructor
public:
    t_DllPssConfig_00000368(Unk_Param* param, void* heap, void* memory);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllPssConfig_00000368();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    u8 pad_4[0xC];
    void* m_10;
    u8 pad_14[0x60];
};
namespace app { namespace ui {
class UIInputListener {
public:
    virtual void vf0();
};
}}
extern "C" {
Unk_Game* f_DllPssConfig_00000370();
void f_DllPssConfig_00000378(void* view, Unk_Param* param, u32 a);
void f_DllPssConfig_00000380(void* view, Unk_Param* param, void* resource, u32 count, const Unk_Screen* screens, u32 setupCount, const Unk_Setup* setups, u32 a, u32 b, u32 c, u32 d, u32 e);
void f_DllPssConfig_000003A0(void* view, Unk_Param* param, void* resource, u32 count, const Unk_Screen* screens, u32 setupCount, const Unk_Setup* setups, u32 a, u32 b, u32 c, u32 d, u32 e);
void f_DllPssConfig_00000C70(void* view);
void f_DllPssConfig_00000330(void* view, u32 screen, u32 pane, u32 text);
void* f_DllPssConfig_000002D8(void* view, u32 screen);
void f_DllPssConfig_00000388(void* view, Unk_Param* param, void* layout, const Unk_Row* rows, u32 count);
void f_DllPssConfig_00000390(void* buttons, u32 id, u32 sound);
void f_DllPssConfig_00000FF0(void* view);
void f_DllPssConfig_00000398(void* view, void* listener);
}
static void SetSounds(t_DllPssConfig_00000368* view) {
    const u32* sounds = s_table.sounds;
    const Unk_Row* rows = s_table.rows;
    for (u32 i = 0; i < 10; i++) {
        f_DllPssConfig_00000390(view->m_10, rows[i].text, sounds[i]);
    }
}
static void Open(void* view, Unk_Param* param, void* resource, u32 first, u32 second) {
    if (first == 0 || second == 0) {
        f_DllPssConfig_000003A0(view, param, resource, 1, s_screens, 1, s_setups, 1, 0x46, 1, 0, 8);
    } else {
        f_DllPssConfig_00000380(view, param, resource, 1, s_screens, 1, s_setups, 1, first, second, 1, 0);
    }
}
namespace app { namespace pss { namespace pss_config {
class GraphicWork : public ::t_DllPssConfig_00000368, public ::app::ui::UIInputListener {
public:
    GraphicWork(::Unk_Param* param, void* resource, u32 first, u32 second);
    virtual ~GraphicWork();
    u32 m_78;
    u32 m_7C;
    u8* m_80;
    u8* m_84;
};
GraphicWork::GraphicWork(::Unk_Param* param, void* resource, u32 first, u32 second)
    : t_DllPssConfig_00000368(param, param->heap, param->heap), m_7C(0) {
    m_80 = f_DllPssConfig_00000370()->save->data + 0x129A0;
    m_84 = f_DllPssConfig_00000370()->save->data + 0x14F68;
    f_DllPssConfig_00000378(this, param, 0);
    Open(this, param, resource, first, second);
    f_DllPssConfig_00000C70(this);
    f_DllPssConfig_00000330(this, 0, 10, 0x132);
    f_DllPssConfig_00000330(this, 0, 0x17, 0x133);
    f_DllPssConfig_00000330(this, 0, 0x3C, 0);
    f_DllPssConfig_00000330(this, 0, 0x45, 1);
    f_DllPssConfig_00000330(this, 0, 0x4E, 2);
    f_DllPssConfig_00000330(this, 0, 0x1F, 0x13A);
    f_DllPssConfig_00000388(this, param, f_DllPssConfig_000002D8(this, 0), s_table.rows, 10);
    SetSounds(this);
    f_DllPssConfig_00000FF0(this);
    f_DllPssConfig_00000398(this, static_cast< ::app::ui::UIInputListener*>(this));
}
}}}
