// file: src/main/unsorted/_ZN2nn3nex16RefCountedObjectD1Ev__0x0024FB14.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! 0x0024FB14 _ZN2nn3nex16RefCountedObjectD1Ev
struct Unk_Value { u32 value; Unk_Value() : value(0) { } };
namespace nn { namespace nex {
class RefCountedObject { public: virtual ~RefCountedObject(); Unk_Value m_value; };
RefCountedObject::~RefCountedObject() { m_value = Unk_Value(); }
} }
