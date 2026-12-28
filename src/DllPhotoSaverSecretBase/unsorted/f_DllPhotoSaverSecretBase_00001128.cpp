// file: src/main/unsorted/f_DllPhotoSaverSecretBase_00001128__DllPhotoSaverSecretBase_0x00001128.cpp
// The same code as DllContestPhoto:0x00001538, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllPhotoSaverSecretBase:0x00001128 f_DllPhotoSaverSecretBase_00001128
struct Unk_View { u8 pad_0[0x5C]; void* m_layout; };
extern "C" s8 f_DllPhotoSaverSecretBase_00000238(Unk_View* view);
extern "C" u32 f_DllPhotoSaverSecretBase_00000240(Unk_View* view);
extern "C" void f_DllPhotoSaverSecretBase_00000248(void* layout, u32 a, u32 b);
extern "C" void f_DllPhotoSaverSecretBase_00001128(Unk_View* self) {
    if (f_DllPhotoSaverSecretBase_00000238(self)) {
        f_DllPhotoSaverSecretBase_00000248(self->m_layout, f_DllPhotoSaverSecretBase_00000240(self), 0);
    }
}
