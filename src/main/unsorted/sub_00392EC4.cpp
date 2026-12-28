// file: src/main/unsorted/_ZN3gfl3grp3g3d5SceneD1Ev__0x00392EC4.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x00392EC4 _ZN3gfl3grp3g3d5SceneD1Ev
extern "C" void sub_003922EC(void* self);
extern "C" void sub_0037A420(void* list, void* item);
struct Unk_Lists { u8 pad_0[4]; void* list; };
extern "C" Unk_Lists* data_0062F82C;
namespace gfl { namespace grp { namespace g3d {
class Scene { public: virtual ~Scene(); };
Scene::~Scene() {
    sub_003922EC(this);
    sub_0037A420(data_0062F82C->list, this);
}
} } }
