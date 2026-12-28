// file: src/main/unsorted/_ZN5imgdb20PhotoImageInfoReaderD0Ev__0x0041126C.cpp
#include "types.h"
// All struct and member names are guesses.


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
    Unk_Heap* m_heap;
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
}  // namespace imgdb
namespace imgdb {
class PhotoFileReader : public ::imgdb::FileReader {
public:
};
}  // namespace imgdb
namespace imgdb {
class PhotoImageInfoReader : public ::imgdb::PhotoFileReader {
public:
    virtual ~PhotoImageInfoReader();
};
}  // namespace imgdb
namespace imgdb {
//! 0x0041126C _ZN5imgdb20PhotoImageInfoReaderD0Ev
PhotoImageInfoReader::~PhotoImageInfoReader() {
}
}  // namespace imgdb
