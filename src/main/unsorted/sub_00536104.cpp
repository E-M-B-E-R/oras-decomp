// file: src/main/unsorted/sub_00536104__0x00536104.cpp
// The same code as 0x00535B70, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00536104 sub_00536104
struct Unk_AllocHeader {
    void (*m_free)(Unk_AllocHeader* header);
    u32 unk_4;
};
extern "C" void sub_0030182C(Unk_AllocHeader* header);
static inline void Free(void* block) {
    Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(block) - 1;
    if (header->m_free != 0) {
        header->m_free(header);
    } else {
        sub_0030182C(header);
    }
}
struct Unk_Text {
    u32 unk_0[2];
    void* m_text;
};
extern "C" void sub_00536104(Unk_Text* self) {
    if (self->m_text != 0) {
        Free(self->m_text);
        self->m_text = 0;
    }
}
