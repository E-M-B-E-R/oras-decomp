// file: src/main/unsorted/sub_00310110__0x00310110.cpp
// The same shape as 0x0030FF5C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00310110 sub_00310110
struct Unk_Image {
    u8 pad_0[0x18];
    u32 m_address;
    u32 m_area;
};
struct Unk_Texture {
    u32 m_type;
    u8 pad_4[0x28];
    void* m_owner;
    u32 m_size;
    u8 pad_34[4];
    s32 m_imageOffset;
};
extern "C" void sub_0030D1F4(Unk_Texture* self, Unk_Image* image, u32 flags, u32 a3);
static inline bool HasAll(u32 flags, u32 mask) {
    u32 missing = mask & ~flags;
    return missing == 0;
}
static inline Unk_Texture* Cast(Unk_Texture* object) {
    Unk_Texture* found;
    if (object != 0 && HasAll(object->m_type, 0x20000021)) {
        found = object;
    } else {
        found = 0;
    }
    return found;
}
static inline Unk_Image* ImageOf(Unk_Texture* texture, u32 none) {
    s32* offset = &texture->m_imageOffset;
    return reinterpret_cast<Unk_Image*>(*offset != 0 ? reinterpret_cast<u32>(offset) + *offset : none);
}
static  void Setup(Unk_Texture* object, Unk_Image* image, u32 flags, u32 none) {
    if (image->m_address != 0) {
        image->m_area = none;
        return;
    }
    if (flags == 0) {
        flags = 0x02010000;
    }
    sub_0030D1F4(object, image, flags, none);
}
extern "C" void sub_00310110(Unk_Texture* object) {
    Unk_Texture* texture = Cast(object);
    if (texture->m_owner == 0) {
        texture->m_owner = object;
        u32 none = 0;
        Setup(object, ImageOf(texture, none), texture->m_size, none);
    }
}
