// file: src/main/unsorted/_ZN6gflnet8delivery14DeliverySystemD1Ev__0x00430E98.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x00430E98 _ZN6gflnet8delivery14DeliverySystemD1Ev
namespace gflnet { namespace delivery {
class DeliverySystem { public: virtual ~DeliverySystem(); void Stop() { if (m_ready) { m_ready = false; m_8 = 0; m_C = 0; } } bool m_ready; u32 m_8, m_C; };
DeliverySystem::~DeliverySystem() { Stop(); }
} }
