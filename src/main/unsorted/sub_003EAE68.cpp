// file: src/main/unsorted/sub_003EAE68__0x003EAE68.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x003EAE68 sub_003EAE68
class t_001094C4 { public: t_001094C4(); virtual ~t_001094C4(); u8 pad_4[0x18]; };
struct Unk_Rows { u32 a, b, c, d, e, f, g, h, i, j, k, l, m; };
namespace field {
class Unk_ContestBase : public ::t_001094C4 { public: Unk_ContestBase() : m_20(0), m_24(0), m_28(0), m_2C(0), m_30(0), m_34(0), m_38(0), m_3C(0), m_40(0), m_44(0), m_48(0), m_4C(0), m_50(0) {} u32 m_1C, m_20, m_24, m_28, m_2C, m_30, m_34, m_38, m_3C, m_40, m_44, m_48, m_4C, m_50; };
class EventContestConnect : public Unk_ContestBase { public: EventContestConnect() { m_1C = 0; } virtual ~EventContestConnect(); };
}
inline void* operator new(u32 size, void* place) { return place; }
extern "C" field::EventContestConnect* sub_003EAE68(void* place) { return new (place) field::EventContestConnect(); }
