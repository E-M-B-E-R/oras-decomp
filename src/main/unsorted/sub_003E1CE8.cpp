// file: src/main/unsorted/sub_003E1CE8.cpp
#include "types.h"

// Frees the work buffer and ends and deletes the link object; names are guesses.
class Unk_ProclinkObject {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual ~Unk_ProclinkObject();
};

void sub_00139DA4(void* buffer);
void sub_00434550(Unk_ProclinkObject* object);

struct Unk_EventPssProclink {
    u8 pad_0[0x24];
    void* m_buffer;      // +0x24
    bool m_has_buffer;   // +0x28
    u8 pad_29[0xa9f];
    Unk_ProclinkObject* m_object;  // +0xAC8
};

//! 0x003E1CE8 sub_003E1CE8
void sub_003E1CE8(Unk_EventPssProclink* self) {
    if (self->m_has_buffer) {
        sub_00139DA4(self->m_buffer);
        self->m_buffer = 0;
        self->m_has_buffer = false;
    }
    if (self->m_object != 0) {
        sub_00434550(self->m_object);
        Unk_ProclinkObject** object = &self->m_object;
        if (*object != 0) {
            delete *object;
            self->m_object = 0;
        }
    }
}
