// file: src/main/unsorted/_ZN5imgdb10FileReaderD0Ev__0x00409928.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! 0x00409928 _ZN5imgdb10FileReaderD0Ev set=fpreg
struct Unk_Allocator {
    virtual void vf0();
    virtual void Free(void* memory);
};
struct Unk_Heap {
    Unk_Allocator* allocator;
};
namespace imgdb {
class FileReader {
public:
    virtual ~FileReader();
    virtual void vf2();
    void FreeBuffer() {
        if (m_buffer != 0 && m_external == 0) {
            m_heap->allocator->Free(m_buffer);
        }
    }
    Unk_Heap* m_heap;
    u32 m_external;
    u8 pad_C[8];
    void* m_buffer;
    u32 m_size;
};
FileReader::~FileReader() {
    FreeBuffer();
    m_buffer = 0;
    m_size = 0;
}
}
