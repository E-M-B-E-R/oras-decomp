// file: src/main/unsorted/_ZN5imgdb26PhotoHeaderImageInfoReaderD0Ev__0x00411C84.cpp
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
class PhotoHeaderFileReader : public ::imgdb::FileReader {
public:
};
}  // namespace imgdb
namespace imgdb {
class PhotoHeaderImageInfoReader : public ::imgdb::PhotoHeaderFileReader {
public:
    virtual ~PhotoHeaderImageInfoReader();
};
}  // namespace imgdb
namespace imgdb {
//! 0x00411C84 _ZN5imgdb26PhotoHeaderImageInfoReaderD0Ev
PhotoHeaderImageInfoReader::~PhotoHeaderImageInfoReader() {
}
}  // namespace imgdb
