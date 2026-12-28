// file: src/main/unsorted/_ZN2nn3nex31DataStoreGetSpecificMetaParamV1D1Ev__0x0029B28C.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"
void sub_00160F18(void*);
namespace nn {
namespace nex {
class RootObject {
public:
    virtual ~RootObject() {}
};
struct Unk_BufferHolder {
    void* m_0;
    ~Unk_BufferHolder() { sub_00160F18(m_0); }
};
struct Unk_OwnedBuffer {
    Unk_BufferHolder m_0;
    ~Unk_OwnedBuffer() {}
};
class _DDL_DataStoreGetSpecificMetaParamV1 : public RootObject {
public:
    Unk_OwnedBuffer m_4;
    virtual ~_DDL_DataStoreGetSpecificMetaParamV1() {}
};
class DataStoreGetSpecificMetaParamV1 : public _DDL_DataStoreGetSpecificMetaParamV1 {
public:
    virtual ~DataStoreGetSpecificMetaParamV1();
};
//! 0x0029B28C _ZN2nn3nex31DataStoreGetSpecificMetaParamV1D1Ev set=fpreg
DataStoreGetSpecificMetaParamV1::~DataStoreGetSpecificMetaParamV1() {}
}
}
