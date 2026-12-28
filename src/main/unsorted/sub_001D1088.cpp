// file: src/main/unsorted/sub_001D1088__0x001D1088.cpp
#include "types.h"
// Class, field and struct names are guesses.

//! 0x001D1088 sub_001D1088
struct Unk_Context;
typedef s32 (*Unk_Method)(Unk_Context*, u32, u32, u32, u32, u32, void*);
struct Unk_ContextTable {
    u8 pad_0[0x30];
    Unk_Method m_30;
};
struct Unk_Context {
    const Unk_ContextTable* m_table;
};
extern "C" void sub_001C3228(u32 error);
extern "C" s32 sub_001D1088(Unk_Context* context, u32 a, u32 b, u32 c, u32 d, u32 e, void* out) {
    s32 result = 0x2721;
    if (out && context && context->m_table) {
        if (context->m_table->m_30) {
            result = context->m_table->m_30(context, a, b, c, d, e, out);
        } else {
            sub_001C3228(0x2906A00E);
            result = 0x271B;
        }
    }
    return result;
}
