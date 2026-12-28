// file: src/main/unsorted/_ZN2nn3nex3JobD1Ev__0x0029F768.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0029F768 _ZN2nn3nex3JobD1Ev
namespace nn { namespace nex {
struct Unk_Count { u32 value; Unk_Count() : value(0) { } };
class RefCountedObject { public: virtual ~RefCountedObject() { m_count = Unk_Count(); } Unk_Count m_count; };
class Job : public RefCountedObject { public: virtual ~Job(); };
Job::~Job() { }
} }
