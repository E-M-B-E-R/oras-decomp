// file: src/main/unsorted/sub_0056D320__0x0056D320.cpp
// All class, field and helper names are guesses; only the offsets are the game's.
#include "types.h"

//! 0x0056D320 sub_0056D320
struct Unk_Link {
    Unk_Link* m_prev;
    Unk_Link* m_next;
};
struct Unk_Span {
    bool Has(u32 id) const { return m_first <= id && id <= m_last; }
    u16 m_first;
    u16 m_last;
};
struct Unk_Range : public Unk_Link {
    Unk_Span m_span;
};
struct Unk_Rule {
    u32 unk_0;
    u8 m_kind;
    u16 m_id;
    Unk_Link m_links;
};
extern "C" bool sub_0056D320(Unk_Rule* rule, u32 id) {
    switch (rule->m_kind) {
    case 2:
        return rule->m_id == id ? true : false;
    case 3: {
        Unk_Link* end = &rule->m_links;
        for (Unk_Link* at = end->m_next; at != end; at = at->m_next) {
            if (static_cast<Unk_Range*>(at)->m_span.Has(id)) {
                return true;
            }
        }
        break;
    }
    }
    return false;
}
