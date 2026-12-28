// file: src/main/unsorted/sub_003C6CCC__0x003C6CCC.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x003C6CCC sub_003C6CCC
struct Unk_Item { u16 unk_0; u16 m_kind; };
extern "C" bool sub_003C6CCC(const Unk_Item* me) {
    u32 kind = me->m_kind;
    return kind == 2 || kind == 3 || kind == 4 || kind == 5 || kind == 6 || kind == 7 || kind == 8 || kind == 9 || kind == 10;
}
