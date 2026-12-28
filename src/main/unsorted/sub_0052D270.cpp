// file: src/main/unsorted/_ZN2nn3nex13MethodCallJobINS0_19CallContextRegisterEiNS0_11PeriodicJobEED1Ev__0x0052D270.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0052D270 _ZN2nn3nex13MethodCallJobINS0_19CallContextRegisterEiNS0_11PeriodicJobEED1Ev
namespace nn { namespace nex {
struct Unk_Count { u32 value; Unk_Count() : value(0) { } };
class RefCountedObject { public: virtual ~RefCountedObject() { m_count = Unk_Count(); } Unk_Count m_count; };
class PeriodicJob : public RefCountedObject { public: virtual ~PeriodicJob() { } };
class CallContextRegister;
template <class T, class V, class J> class MethodCallJob : public J { public: virtual ~MethodCallJob(); };
template <class T, class V, class J> MethodCallJob<T, V, J>::~MethodCallJob() { }
template class MethodCallJob<CallContextRegister, s32, PeriodicJob>;
} }
