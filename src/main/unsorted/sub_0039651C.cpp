// file: src/main/unsorted/_ZN3gfl3grp3g3d7TextureD1Ev__0x0039651C.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x0039651C _ZN3gfl3grp3g3d7TextureD1Ev
extern "C" void sub_00396368(void* self);
extern "C" void sub_0037A420(void* list, void* item);
struct Unk_Lists { u8 pad_0[16]; void* list; };
extern "C" Unk_Lists* data_0062F82C;
namespace gfl { namespace grp { namespace g3d {
class Texture { public: virtual ~Texture(); };
Texture::~Texture() {
    sub_00396368(this);
    sub_0037A420(data_0062F82C->list, this);
}
} } }
