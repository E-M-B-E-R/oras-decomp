// file: src/main/unsorted/_ZN5imgdb8MpLoaderD1Ev__0x004171F4.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x004171F4 _ZN5imgdb8MpLoaderD1Ev
struct Unk_Allocator { virtual void vf0(); virtual void Free(void* memory); };
extern "C" Unk_Allocator** sub_0040B000();
namespace imgdb {
class JpegMpBaseLoader { public: u8 pad_4[0x18]; void* m_buffer; virtual ~JpegMpBaseLoader() { (*sub_0040B000())->Free(m_buffer); } };
class MpLoader : public JpegMpBaseLoader { public: virtual ~MpLoader(); };
MpLoader::~MpLoader() {}
}
