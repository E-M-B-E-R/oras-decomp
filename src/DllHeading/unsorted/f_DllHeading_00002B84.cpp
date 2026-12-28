// file: src/main/unsorted/_ZN3app7heading5ModelD1Ev__DllHeading_0x00002B84.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllHeading_00000428(void*);
extern "C" void f_DllHeading_000003E8(void* scene, void* model);
class t_DllHeading_00000430 {  // a scene, known by its destructor
public:
    ~t_DllHeading_00000430();
};
struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object
template <class T>
inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
struct Unk_HeadingPokemon {
    void* m_model;
    u8 pad_4[0x30];
};
namespace app {
namespace heading {
class Model {
public:
    virtual ~Model();
    u32 unk_4;
    ::t_DllHeading_00000430* m_scene;
    ::Unk_HeadingPokemon m_pokemon[3];
    u32 unk_A8;
    ::Unk_Owned* m_AC;
    ::Unk_Owned* m_B0;
};
}  // namespace heading
}  // namespace app
namespace app {
namespace heading {
//! DllHeading:0x00002B84 _ZN3app7heading5ModelD1Ev set=fpreg
Model::~Model() {
    for (u32 i = 0; i < 3; i++) {
        if (m_pokemon[i].m_model != 0) {
            f_DllHeading_000003E8(m_scene, m_pokemon[i].m_model);
        }
    }
    SafeDelete(m_B0);
    SafeDelete(m_AC);
    f_DllHeading_00000428(m_scene);
    SafeDelete(m_scene);
}
}  // namespace heading
}  // namespace app
