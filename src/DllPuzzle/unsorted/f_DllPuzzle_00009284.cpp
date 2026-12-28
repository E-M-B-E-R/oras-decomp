// file: src/main/unsorted/_ZN3app6puzzle6CameraD0Ev__DllPuzzle_0x00009284.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! DllPuzzle:0x00009284 _ZN3app6puzzle6CameraD0Ev set=fpreg
struct Unk_Scene { u8 pad_0[0x34]; void* m_list; };
extern "C" void f_DllPuzzle_000008C0(void* camera, void* list);
namespace app { namespace puzzle {
class Camera {
public:
    virtual ~Camera();
    ::Unk_Scene* m_scene;
    u32 unk_8;
    void* m_camera;
};
Camera::~Camera() {
    f_DllPuzzle_000008C0(m_camera, m_scene->m_list);
}
} }
