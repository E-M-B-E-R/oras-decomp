// file: src/main/unsorted/_ZN3app6puzzle4BgUpC1EP17Unk_PuzzleLayouts__DllPuzzle_0x0000304C.cpp
// The upper background of the puzzle. Class names are the game's; members and other names are guesses.
#include "types.h"

struct t_DllPuzzle_00000480 { ~t_DllPuzzle_00000480(); };  // a base known by its destructor
struct t_DllPuzzle_00000400 : t_DllPuzzle_00000480 {  // the layout base, known by its constructor
    t_DllPuzzle_00000400();
    u32 unk_0;
    u32 unk_4;
};
struct t_DllPuzzle_00000440 { ~t_DllPuzzle_00000440(); };  // gfl::fs::ArcFile, known by its destructor
struct Unk_File {
    t_DllPuzzle_00000440 unk_0;
    u8 pad_1[0x77];
};
struct Unk_ViewData {
    f32 unk_0[8];
    u32 unk_20;
    u32 unk_24;
};
struct Unk_PuzzleSettings {
    u8 pad_0[0x1C];
    Unk_ViewData m_view;
};

struct Unk_PuzzleLayouts {
    void* m_heap;
    u8 pad_4[8];
    void* m_files;
    u8 pad_10[0xC];
    void* m_system;
    u8 pad_20[0xC];
    Unk_PuzzleSettings* m_settings;
};
struct Unk_Target {
    u32 unk_0[15];
    u16 unk_3C;
    u16 unk_3E;
    bool unk_40;
    u8 pad_41[6];
    bool unk_47;
    bool unk_48;
};
extern const Unk_Target data_005A45A8;
extern "C" {
void f_DllPuzzle_00000408(t_DllPuzzle_00000400* self, void* heap);
void f_DllPuzzle_00000410(Unk_File* self, void* heap, u32 a, u32 b);
void* f_DllPuzzle_00000418(void* system, void* files, Unk_File* file, u32 a, u32 b, u32 c);
void f_DllPuzzle_00000420(void* system, void* resource, void* other, u32 a);
void f_DllPuzzle_00000428(void* system, void* resource, u32 a);
void* f_DllPuzzle_00000430(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const u32* e, u32 f, u32 g, u32 h);
void f_DllPuzzle_00000438(void* layout, u32 a);
void* f_DllPuzzle_00000448(void* system, u32 a);
void f_DllPuzzle_00000450(void* a, const void* b, u32 size);
void* f_DllPuzzle_00000458(void* a);
void f_DllPuzzle_00000460(void* a, const Unk_Target* b);
void f_DllPuzzle_00000468(void* layout, void* a, void* b);
void f_DllPuzzle_00006C78(void* self);
extern const u32 data_DllPuzzle_0000F14C[];
extern const u32 data_DllPuzzle_000130E0;
}
namespace app { namespace puzzle {
class BgUp : public ::t_DllPuzzle_00000400 {
public:
    BgUp(::Unk_PuzzleLayouts* layouts);
    virtual ~BgUp();
    void Reset() {
        unk_48 = 0;
        unk_4C = 0;
        unk_50 = 0;
        unk_54 = -1;
        unk_58 = 0;
        unk_5C = 0;
        unk_60 = 0;
        unk_61 = 8;
        unk_62 = 0;
        unk_63 = 0;
    }
    ::Unk_PuzzleLayouts* m_layouts;
    ::Unk_ViewData m_view;
    s8 unk_38;
    void* m_layout;
    void* m_resource;
    void* m_secondResource;
    u8 unk_48;
    u32 unk_4C;
    u32 unk_50;
    s32 unk_54;
    u8 unk_58;
    u32 unk_5C;
    u8 unk_60;
    u8 unk_61;
    u8 unk_62;
    u8 unk_63;
};
//! DllPuzzle:0x0000304C _ZN3app6puzzle4BgUpC1EP17Unk_PuzzleLayouts set=fpreg
BgUp::BgUp(::Unk_PuzzleLayouts* layouts) : m_layouts(layouts), m_view(layouts->m_settings->m_view), unk_38(-1), m_layout(0), m_resource(0), m_secondResource(0) {
    Reset();
    f_DllPuzzle_00000408(this, layouts->m_heap);
    {
        void* heap = m_layouts->m_heap;
        void* files = m_layouts->m_files;
        void* system = m_layouts->m_system;
        Unk_File file;
        f_DllPuzzle_00000410(&file, heap, 0x12, 1);
        m_resource = f_DllPuzzle_00000418(system, files, &file, 2, 1, 2);
        Unk_File shared;
        f_DllPuzzle_00000410(&shared, heap, 0xD8, 1);
        m_secondResource = f_DllPuzzle_00000418(system, files, &shared, 0, 1, 0);
        f_DllPuzzle_00000420(system, m_secondResource, m_resource, 0x10000);
        f_DllPuzzle_00000428(system, m_resource, 0x10000);
        m_layout = f_DllPuzzle_00000430(system, m_resource, 4, data_DllPuzzle_0000F14C, 4, 4, &data_DllPuzzle_000130E0, 0, 0, 0);
        f_DllPuzzle_00000438(m_layout, 0);
    }
    {
        void* system = m_layouts->m_system;
        void* view = f_DllPuzzle_00000448(system, 0);
        void* screen = f_DllPuzzle_00000448(system, 1);
        Unk_Target target;
        f_DllPuzzle_00000450(&target, &data_005A45A8, sizeof(target));
        target.unk_3C = 1;
        target.unk_3E = 5;
        target.unk_40 = false;
        target.unk_47 = true;
        target.unk_48 = false;
        f_DllPuzzle_00000460(f_DllPuzzle_00000458(screen), &target);
        f_DllPuzzle_00000468(m_layout, view, screen);
    }
    f_DllPuzzle_00006C78(this);
}
} }
