// file: src/main/unsorted/_ZN2nn3nex19DataStorePermissionD1Ev__DllBattleMatch_0x00000DD8.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"
void f_DllBattleMatch_0000018C(void*);
namespace nn {
namespace nex {
class RootObject {
public:
    virtual ~RootObject() {}
};
struct Unk_BufferHolder {
    void* m_0;
    ~Unk_BufferHolder() { f_DllBattleMatch_0000018C(m_0); }
};
struct Unk_OwnedBuffer {
    Unk_BufferHolder m_0;
    ~Unk_OwnedBuffer() {}
};
class _DDL_DataStorePermission : public RootObject {
public:
    u8 pad_4[4];
    Unk_OwnedBuffer m_8;
    virtual ~_DDL_DataStorePermission() {}
};
class DataStorePermission : public _DDL_DataStorePermission {
public:
    virtual ~DataStorePermission();
};
//! DllBattleMatch:0x00000DD8 _ZN2nn3nex19DataStorePermissionD1Ev set=fpreg
DataStorePermission::~DataStorePermission() {}
}
}
