// file: src/main/unsorted/_ZN3app6puzzle6CameraD1Ev__DllPuzzle_0x000092B4.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! DllPuzzle:0x000092B4 _ZN3app6puzzle6CameraD1Ev
struct Unk_Scene { u8 pad_0[0x34]; void* unk_34; };
extern "C" void f_DllPuzzle_000008C0(void* camera, void* owner);
namespace app { namespace puzzle {
class Camera {
public:
    virtual ~Camera();
    ::Unk_Scene* unk_4;
    u32 unk_8;
    void* unk_C;
};
Camera::~Camera() {
    f_DllPuzzle_000008C0(unk_C, unk_4->unk_34);
}
}}
