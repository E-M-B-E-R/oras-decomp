// file: src/main/unsorted/_ZN2nn3nex21_DDL_DynamicGatheringD1Ev__0x0027A094.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0027A094 _ZN2nn3nex21_DDL_DynamicGatheringD1Ev
namespace nn { namespace nex {
class String { public: ~String(); void* m_text; };
class Buffer { public: ~Buffer(); u32 unk_0; };
} }
class t_005D63E0 { public: virtual ~t_005D63E0() { } u8 pad_4[0x20]; nn::nex::String m_text; };
namespace nn { namespace nex {
class _DDL_DynamicGathering : public t_005D63E0 { public: virtual ~_DDL_DynamicGathering(); u32 unk_28; Buffer m_buffer; };
_DDL_DynamicGathering::~_DDL_DynamicGathering() { }
} }
