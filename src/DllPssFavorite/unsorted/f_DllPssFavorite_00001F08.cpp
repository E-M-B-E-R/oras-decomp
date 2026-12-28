// file: src/main/unsorted/_ZN25t_DllPssFavorite_0000339CC1EPv__DllPssFavorite_0x00001F08.cpp
#include "types.h"
// All class, struct and member names are guesses.
//! DllPssFavorite:0x00001F08 _ZN25t_DllPssFavorite_0000339CC1EPv
class t_DllPssFavorite_00000410 {
public:
    t_DllPssFavorite_00000410();
    virtual ~t_DllPssFavorite_00000410();
    u8 pad_4[0x1c];
};
class t_DllPssFavorite_00000420 {
public:
    t_DllPssFavorite_00000420();
    u8 pad_0[0x18];
};
extern "C" void* f_DllPssFavorite_00000328(u32 id);
extern "C" void* f_DllPssFavorite_00000418(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllPssFavorite_00000290(u32 size, void* heap);
class t_DllPssFavorite_000032F8;
extern "C" void f_DllPssFavorite_00001424(t_DllPssFavorite_000032F8* work);
class t_DllPssFavorite_000032F8 {
public:
    t_DllPssFavorite_000032F8(void* param) {
        m_4 = 0;
        m_25 = 0;
        m_param = param;
        f_DllPssFavorite_00001424(this);
    }
    virtual ~t_DllPssFavorite_000032F8();
    void* operator new(unsigned int size, void* heap) { return f_DllPssFavorite_00000290(size, heap); }
    void* m_4;
    t_DllPssFavorite_00000420 m_heap;
    void* m_param;
    u8 m_24;
    u8 m_25;
};
class t_DllPssFavorite_0000339C : public t_DllPssFavorite_00000410 {
public:
    t_DllPssFavorite_0000339C(void* param);
    virtual ~t_DllPssFavorite_0000339C();
    void* m_heap;
    t_DllPssFavorite_000032F8* m_work;
    void* m_param;
};
t_DllPssFavorite_0000339C::t_DllPssFavorite_0000339C(void* param) : m_param(param) {
    m_heap = f_DllPssFavorite_00000418(f_DllPssFavorite_00000328(0xed), 0x9b, 0x800, 0, 0);
    m_work = new (m_heap) t_DllPssFavorite_000032F8(param);
}
