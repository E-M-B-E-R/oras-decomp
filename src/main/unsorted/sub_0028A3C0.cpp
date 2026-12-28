// file: src/main/unsorted/_ZN2nn3nex24DataStorePersistenceInfoC1Ev__0x0028A3C0.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x0028A3C0 _ZN2nn3nex24DataStorePersistenceInfoC1Ev
namespace nn { namespace nex {
class _DDL_DataStorePersistenceInfo {
public:
    _DDL_DataStorePersistenceInfo() {}
    virtual ~_DDL_DataStorePersistenceInfo();
    u32 unk_4;
    u16 unk_8;
    unsigned long long unk_10;
};
class DataStorePersistenceInfo : public _DDL_DataStorePersistenceInfo {
public:
    DataStorePersistenceInfo();
    virtual ~DataStorePersistenceInfo();
};
DataStorePersistenceInfo::DataStorePersistenceInfo() { unk_10 = 0; }
}}
