// file: src/main/unsorted/_ZN3app7heading6EffectD0Ev__DllHeading_0x00003DF0.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" {
void f_DllHeading_000001E0(void* system, void* layout);
void f_DllHeading_000001E8(void* system, void* resource);
}

struct t_DllHeading_000001F0 {  // app::util::LytUtil, known by its destructor
    ~t_DllHeading_000001F0();
    u32 unk_0;
    u32 unk_4;
};
struct t_DllHeading_000004F8 { ~t_DllHeading_000004F8(); };  // the same

struct Unk_HeadingLayouts {
    u8 pad_0[0x18];
    void* m_system;
};
namespace app {
namespace heading {
class Effect : public ::t_DllHeading_000001F0 {
public:
    virtual ~Effect();
    ::Unk_HeadingLayouts* m_layouts;
    void* m_layout;
    void* m_resource;
};
}  // namespace heading
}  // namespace app
namespace app {
namespace heading {
//! DllHeading:0x00003DF0 _ZN3app7heading6EffectD0Ev set=fpreg
Effect::~Effect() {
    void* system = m_layouts->m_system;
    f_DllHeading_000001E0(system, m_layout);
    f_DllHeading_000001E8(system, m_resource);
}
}  // namespace heading
}  // namespace app
