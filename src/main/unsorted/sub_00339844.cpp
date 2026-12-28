// file: src/main/unsorted/_ZN2nw4font10RectDrawerD1Ev__0x00339844.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.
//! 0x00339844 _ZN2nw4font10RectDrawerD1Ev
namespace nw { namespace font {
class RectDrawer { public: virtual ~RectDrawer(); static void Clear(u32* to) { to[0] = 0; to[1] = 0; } u8 pad_4[0x674]; u32 m_a; u32 m_b; };
RectDrawer::~RectDrawer() { Clear(&m_a); }
} }
