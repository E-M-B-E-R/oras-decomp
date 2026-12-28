// file: src/main/unsorted/_ZN3gfl7imagedb15ImageDBAccessorD0Ev__0x003B04E8.cpp
#include "types.h"
// Class names are from the game's type information; other names are guesses.
//! 0x003B04E8 _ZN3gfl7imagedb15ImageDBAccessorD0Ev set=fpreg
class Unk_Reader {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Release();
    u32 unk_4;
};
extern "C" void sub_00409CD8();
extern "C" void sub_00139DA4(void* memory);
extern "C" void sub_001608E0(void* holder);
namespace gfl { namespace imagedb {
class ImageDBAccessor {
public:
    virtual ~ImageDBAccessor();
    void Close() {
        if (m_ready) {
            sub_00409CD8();
            if (m_14 != 0) {
                sub_00139DA4(m_14);
                m_14 = 0;
            }
            if (m_18 != 0) {
                sub_00139DA4(m_18);
                m_18 = 0;
            }
            if (m_8 != 0) {
                sub_001608E0(&m_8->unk_4);
                if (m_8 != 0) {
                    m_8->Release();
                    m_8 = 0;
                }
            }
            if (m_4 != 0) {
                sub_00139DA4(m_4);
                m_4 = 0;
            }
            m_ready = false;
        }
    }
    void* m_4;
    ::Unk_Reader* m_8;
    u8 pad_C[8];
    void* m_14;
    void* m_18;
    u8 pad_1C[0x10];
    bool m_ready;
};
ImageDBAccessor::~ImageDBAccessor() {
    Close();
}
} }
