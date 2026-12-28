// file: src/main/unsorted/_ZN5imgdb10FileReaderD1Ev__0x00409980.cpp
#include "types.h"
// All struct, member and helper names are guesses unless the game's type information has them.
//! 0x00409980 _ZN5imgdb10FileReaderD1Ev
struct Unk_Allocator { virtual void vf0(); virtual void Free(void* memory); };
struct Unk_Heap { Unk_Allocator* allocator; };
namespace imgdb {
class FileReader {
public:
    Unk_Heap* m_heap;
    u32 m_external;
    u8 pad_C[8];
    void* m_buffer;
    u32 m_size;
    virtual ~FileReader();
    void FreeBuffer() {
        if (m_buffer != 0 && m_external == 0) {
            m_heap->allocator->Free(m_buffer);
        }
    }
};
FileReader::~FileReader() {
    FreeBuffer();
    m_buffer = 0;
    m_size = 0;
}
}
