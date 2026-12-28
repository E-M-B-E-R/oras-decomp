// file: src/main/unsorted/_ZN2nn3nex22_DDL_DataStoreMetaInfoD1Ev__DllGts_0x00011AD0.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"
extern "C" void f_DllGts_0000018C(void*);
class t_DllGts_000001A4 {
public:
    ~t_DllGts_000001A4();
    u8 pad_0[0xc];
};
class t_DllGts_000001DC {
public:
    ~t_DllGts_000001DC();
    u8 pad_0[0x20];
};
template <class T>
static void Unk_Destroy(T* first, T* last) {
    while (first != last) {
        T* p = first;
        p->~T();
        ++first;
    }
}
template <class T>
class Unk_qVector {
public:
    ~Unk_qVector() {
        Unk_Destroy(m_begin, m_end);
        f_DllGts_0000018C(m_begin);
    }
    T* m_begin;
    T* m_end;
    T* m_cap;
};
template <class T>
class Unk_qHold {
public:
    ~Unk_qHold() {
    }
    Unk_qVector<T> list;
};
class Unk_PostParamItem8 {
public:
    virtual ~Unk_PostParamItem8();
    u8 pad_4[4];
};
class Unk_PostParamItem28 {
public:
    virtual ~Unk_PostParamItem28();
    u8 pad_4[0x24];
};
class Unk_qList {
public:
    ~Unk_qList() {
        f_DllGts_0000018C(m_begin);
    }
    void* m_begin;
    void* m_end;
    void* m_cap;
};
namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
class _DDL_DataStorePermission : public ::nn::nex::RootObject {
public:
    u8 pad_4[4];
    Unk_qList m_8;
    virtual ~_DDL_DataStorePermission() {
    }
};
class _DDL_DataStoreMetaInfo : public ::nn::nex::RootObject {
public:
    virtual ~_DDL_DataStoreMetaInfo();
    u8 pad_4[0x14];
    ::t_DllGts_000001A4 m_18;
    ::t_DllGts_000001DC m_24;
    _DDL_DataStorePermission m_44;
    _DDL_DataStorePermission m_58;
    u8 pad_6C[0x34];
    Unk_qHold<Unk_PostParamItem8> m_A0;
    Unk_qHold<Unk_PostParamItem28> m_AC;
};
//! DllGts:0x00011AD0 _ZN2nn3nex22_DDL_DataStoreMetaInfoD1Ev set=fpreg
_DDL_DataStoreMetaInfo::~_DDL_DataStoreMetaInfo() {
}
}
}
