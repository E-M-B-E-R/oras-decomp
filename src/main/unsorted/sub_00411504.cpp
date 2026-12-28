// file: src/main/unsorted/_ZN5imgdb21PhotoHeaderFileReaderD1Ev__0x00411504.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! 0x00411504 _ZN5imgdb21PhotoHeaderFileReaderD1Ev
struct Unk_PhotoHeaderFileReaderAllocator {
    virtual void vf0();
    virtual void Free(void* memory);
};
struct Unk_PhotoHeaderFileReaderHeap {
    Unk_PhotoHeaderFileReaderAllocator* allocator;
};
namespace imgdb {
class FileReader {
public:
    Unk_PhotoHeaderFileReaderHeap* m_heap;
    u32 m_external;
    u8 pad_C[8];
    void* m_buffer;
    u32 m_size;
    virtual ~FileReader() {
        FreeBuffer();
        m_buffer = 0;
        m_size = 0;
    }
    virtual void vf2();
    void FreeBuffer() {
        if (m_buffer != 0 && m_external == 0) {
            m_heap->allocator->Free(m_buffer);
        }
    }
};
class PhotoHeaderFileReader : public FileReader {
public:
    virtual ~PhotoHeaderFileReader();
};
PhotoHeaderFileReader::~PhotoHeaderFileReader() {
}
}
