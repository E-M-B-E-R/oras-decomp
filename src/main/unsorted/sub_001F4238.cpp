// file: src/main/unsorted/_ZN10t_001F4238D1Ev__0x001F4238.cpp
#include "types.h"
// A file stream's end; every name but the class's own is a guess; the class is named by its destructor's address.
extern "C" void sub_00146078(u32);
extern "C" void sub_0012403C(u32);
//! 0x001F4238 _ZN10t_001F4238D1Ev
class Unk_FileHandle {
public:
    ~Unk_FileHandle() {  }
    void Close() {
        if ((m_handle & ~1) != 0) {
            if (m_handle & 1) sub_00146078(m_handle);
            sub_0012403C(m_handle & ~1);
            m_handle = 0;
        }
    }
    u32 m_handle;
};
class t_001F4238 {
public:
    ~t_001F4238();
    u32 unk_0[2];
    Unk_FileHandle unk_8;
};
t_001F4238::~t_001F4238() { Unk_FileHandle* handle = &unk_8; handle->Close(); }
