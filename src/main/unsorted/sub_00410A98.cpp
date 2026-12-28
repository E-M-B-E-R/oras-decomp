// file: src/main/unsorted/_ZN5imgdb16JpegMpBaseLoaderD0Ev__0x00410A98.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x00410A98 _ZN5imgdb16JpegMpBaseLoaderD0Ev set=fpreg
struct Unk_Allocator { virtual void vf0(); virtual void Free(void* memory); };
extern "C" Unk_Allocator** sub_0040B000();
extern "C" void sub_002FFAAC(void* memory);
static void Free(Unk_Allocator** from, void* memory) { (*from)->Free(memory); }
namespace imgdb {
class JpegMpBaseLoader { public: u8 pad_4[0x18]; void* m_buffer;  virtual ~JpegMpBaseLoader(); void operator delete(void* memory) { sub_002FFAAC(memory); } };
JpegMpBaseLoader::~JpegMpBaseLoader() { ::Free(sub_0040B000(), m_buffer); }
}
