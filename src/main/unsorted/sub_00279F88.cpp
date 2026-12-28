// file: src/main/unsorted/_ZN2nn3nex21UdsSocketTransportJobD1Ev__0x00279F88.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00279F88 _ZN2nn3nex21UdsSocketTransportJobD1Ev
namespace nn { namespace nex {
struct Unk_Count { u32 value; Unk_Count() : value(0) { } };
class RefCountedObject { public: virtual ~RefCountedObject() { m_count = Unk_Count(); } Unk_Count m_count; };
class UdsSocketTransportJob : public RefCountedObject { public: virtual ~UdsSocketTransportJob(); };
UdsSocketTransportJob::~UdsSocketTransportJob() { }
} }
