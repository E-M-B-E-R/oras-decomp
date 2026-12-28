// file: src/main/unsorted/f_DllTitle_00015CCC__DllTitle_0x00015CCC.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! DllTitle:0x00015CCC f_DllTitle_00015CCC
// The deleting destructor of nn::fs::FileInputStream.
extern "C" void f_DllTitle_000002C0(u32);
extern "C" void f_DllTitle_000002C8(u32);
extern "C" void f_DllTitle_000001B0(void*);
struct Unk_FileHandle {
    void Close() {
        if ((m_handle & ~1) != 0) {
            if (m_handle & 1) f_DllTitle_000002C0(m_handle);
            f_DllTitle_000002C8(m_handle & ~1);
            m_handle = 0;
        }
    }
    u32 m_handle;
};
struct Unk_FileInputStream { u32 unk_0; Unk_FileHandle unk_4; };
extern "C" void f_DllTitle_00015CCC(Unk_FileInputStream* stream) {
    Unk_FileHandle* handle = &stream->unk_4;
    handle->Close();
    f_DllTitle_000001B0(stream);
}
