// file: src/main/unsorted/_ZN2nn2fs15FileInputStreamD1Ev__DllTitle_0x00015D0C.cpp
#include "types.h"
// A file stream's end; every name but the class's own is a guess.
extern "C" void f_DllTitle_000002C0(u32);
extern "C" void f_DllTitle_000002C8(u32);
//! DllTitle:0x00015D0C _ZN2nn2fs15FileInputStreamD1Ev
class Unk_FileHandle {
public:
    ~Unk_FileHandle() {  }
    void Close() {
        if ((m_handle & ~1) != 0) {
            if (m_handle & 1) f_DllTitle_000002C0(m_handle);
            f_DllTitle_000002C8(m_handle & ~1);
            m_handle = 0;
        }
    }
    u32 m_handle;
};
namespace nn {
namespace fs {
class FileInputStream {
public:
    ~FileInputStream();
    u32 unk_0;
    Unk_FileHandle unk_4;
};
FileInputStream::~FileInputStream() { Unk_FileHandle* handle = &unk_4; handle->Close(); }
}
}
