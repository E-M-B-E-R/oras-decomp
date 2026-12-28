// file: src/main/unsorted/_ZN3app7skyTrip6CameraD1Ev__DllSkyTrip_0x000038F0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllSkyTrip:0x000038F0 _ZN3app7skyTrip6CameraD1Ev set=fpreg
class Unk_Owned { public: virtual ~Unk_Owned(); };
extern "C" void f_DllSkyTrip_000001D8(void* memory);
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
namespace app {
namespace skyTrip {
class Camera {
public:
    virtual ~Camera();
    void operator delete(void* memory) { f_DllSkyTrip_000001D8(memory); }
    u8 pad_4[0x10];
    Unk_Owned* unk_14;
    Unk_Owned* unk_18;
    Unk_Owned* unk_1C[3];
    u32 unk_28;
    u32 unk_2C;
};
Camera::~Camera() {
    for (u32 i = 0; i < 3; i++) {
        if (unk_1C[i] != 0) {
            delete unk_1C[i];
            unk_1C[i] = 0;
        }
    }
    SafeDelete(unk_14);
    SafeDelete(unk_18);
    unk_28 = 0;
    unk_2C = 0;
}
}
}
