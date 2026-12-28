// file: src/main/unsorted/_ZN3app6puzzle4BgUpD0Ev__DllPuzzle_0x0000326C.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" {
void f_DllPuzzle_00000470(void* system, void* layout);
void f_DllPuzzle_00000478(void* system, void* resource);
}

struct t_DllPuzzle_00000480 {  // app::util::LytUtil, known by its destructor
    ~t_DllPuzzle_00000480();
    u32 unk_0;
    u32 unk_4;
};
struct t_DllPuzzle_000004F8 { ~t_DllPuzzle_000004F8(); };  // the same

struct Unk_PuzzleLayouts {
    u8 pad_0[0x1C];
    void* m_system;
};
namespace app {
namespace puzzle {
class BgUp : public ::t_DllPuzzle_00000480 {
public:
    virtual ~BgUp();
    ::Unk_PuzzleLayouts* m_layouts;
    u8 pad_10[0x2C];
    void* m_layout;
    void* m_resource;
    void* m_secondResource;
};
}  // namespace puzzle
}  // namespace app
namespace app {
namespace puzzle {
//! DllPuzzle:0x0000326C _ZN3app6puzzle4BgUpD0Ev set=fpreg
BgUp::~BgUp() {
    void* system = m_layouts->m_system;
    f_DllPuzzle_00000470(system, m_layout);
    f_DllPuzzle_00000478(system, m_secondResource);
    f_DllPuzzle_00000478(system, m_resource);
}
}  // namespace puzzle
}  // namespace app
