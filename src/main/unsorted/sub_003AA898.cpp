// file: src/main/unsorted/sub_003AA898__0x003AA898.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x003AA898 sub_003AA898
struct Unk_Pair { u32 first; u32 second; };
extern "C" u32 sub_002DBCF0(void* self, const Unk_Pair& pair, u32 count);
extern "C" u32 sub_003AA898(void* self, u32, Unk_Pair pair) { return sub_002DBCF0(self, pair, 2); }
