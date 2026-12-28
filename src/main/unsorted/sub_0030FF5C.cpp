// file: src/main/unsorted/sub_0030FF5C__0x0030FF5C.cpp
#include "types.h"

// All struct and member names are guesses.

//! 0x0030FF5C sub_0030FF5C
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
    if (object != 0 && HasAll(object->m_type, 0x20000011)) {
        found = object;
    } else {
        found = 0;
    }
    return found;
}
static inline Unk_Image* ImageOf(Unk_Texture* texture, Unk_Image* none) {
    s32* offset = &texture->m_imageOffset;
    return *offset != 0 ? reinterpret_cast<Unk_Image*>(reinterpret_cast<u8*>(offset) + *offset) : none;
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
extern "C" void sub_0030FF5C(Unk_Texture* object) {
    Unk_Texture* texture = Cast(object);
    if (texture->m_owner == 0) {
        texture->m_owner = object;
        u32 none = 0;
        Setup(object, ImageOf(texture, reinterpret_cast<Unk_Image*>(none)), texture->m_size, none);
    }
}
