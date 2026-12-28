// file: src/main/unsorted/_ZN3app8wazaoboe13PokemonDrawerC1EPvS2_S2_jjPK7Unk_PosS5___DllWazaOboe_0x00002CC8.cpp
#include "types.h"
// Names of classes, members and helpers are guesses unless the game gives them.

//! DllWazaOboe:0x00002CC8 _ZN3app8wazaoboe13PokemonDrawerC1EPvS2_S2_jjPK7Unk_PosS5_ set=fpreg
struct Unk_Pos {
    f32 x;
    f32 y;
};
struct t_DllWazaOboe_00000318;
extern "C" void f_DllWazaOboe_00000338(t_DllWazaOboe_00000318*);
struct t_DllWazaOboe_00000318 {
    t_DllWazaOboe_00000318(void* heap, u32 id, u32 mode);
    ~t_DllWazaOboe_00000318() {
        f_DllWazaOboe_00000338(this);
    }

    u8 pad_0[0x78];
};
struct t_DllWazaOboe_00000658 {
    t_DllWazaOboe_00000658();
    void Create(u32 kind, s32 x, s32 y, s32 width, s32 height, u32 shown);

    u8 pad_0[0x30];
};
struct Unk_DrawerBase {
    Unk_DrawerBase(void* a1, void* a2, void* a3, u32 a4, u32 a5)
        : heap(a1), unk_8(a3), unk_C(a2), arcId(a4), unk_14(a5), unk_18(0) {}
    virtual ~Unk_DrawerBase();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();

    void* heap;
    void* unk_8;
    void* unk_C;
    u32 arcId;
    u32 unk_14;
    u8 unk_18;
};
struct Unk_DrawerListener {
    virtual ~Unk_DrawerListener();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
};
extern "C" void f_DllWazaOboe_000025E4(void* me);
extern "C" void f_DllWazaOboe_000028D4(void* me);
extern "C" void f_DllWazaOboe_00000338(t_DllWazaOboe_00000318*);
extern "C" void f_DllWazaOboe_00000660(void*, u32 id, t_DllWazaOboe_00000318*, u32, u32, u32, u32);
extern "C" void f_DllWazaOboe_00000668(t_DllWazaOboe_00000658*, u32, s32, s32, s32, s32, u32);
namespace app {
namespace wazaoboe {
class PokemonDrawer : public Unk_DrawerBase, public Unk_DrawerListener {
public:
    PokemonDrawer(void* a1, void* a2, void* a3, u32 a4, u32 a5, const Unk_Pos* position, const Unk_Pos* size);
    virtual ~PokemonDrawer();

    u32 unk_20;
    void* unk_24;
    u32 unk_28;
    u32 pad_2C;
    t_DllWazaOboe_00000658 screen;
    u8 unk_60;
};
PokemonDrawer::PokemonDrawer(void* a1, void* a2, void* a3, u32 a4, u32 a5, const Unk_Pos* position, const Unk_Pos* size)
    : Unk_DrawerBase(a1, a2, a3, a4, a5), unk_20(0), unk_24(0), unk_28(0) {
    f_DllWazaOboe_000025E4(this);
    u32 id = arcId;
    {
        t_DllWazaOboe_00000318 file(heap, 1, 1);
        f_DllWazaOboe_00000660(unk_24, id, &file, 0, 0, 0, 0);
    }
    f_DllWazaOboe_000028D4(this);
    s32 height = size->y;
    s32 width = size->x;
    f_DllWazaOboe_00000668(&screen, 1, position->x, position->y, width, height, 1);
    unk_60 = 0;
}
}
}
