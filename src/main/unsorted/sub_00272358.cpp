// file: src/main/unsorted/_ZN2nn3nex21DataStoreGetMetaParamD0Ev__0x00272358.cpp
// Class names are from the game's type information; other names are guesses.
namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class _DDL_DataStorePersistenceTarget : public ::nn::nex::RootObject {
public:
    virtual ~_DDL_DataStorePersistenceTarget() {}
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class DataStorePersistenceTarget : public ::nn::nex::_DDL_DataStorePersistenceTarget {
public:
    virtual ~DataStorePersistenceTarget() {}
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class _DDL_DataStoreGetMetaParam : public ::nn::nex::RootObject {
public:
    ::nn::nex::DataStorePersistenceTarget m_target;  // the class of the member is from the constructors
    virtual ~_DDL_DataStoreGetMetaParam() {}
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class DataStoreGetMetaParam : public ::nn::nex::_DDL_DataStoreGetMetaParam {
public:
    virtual ~DataStoreGetMetaParam();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x00272358 _ZN2nn3nex21DataStoreGetMetaParamD0Ev
DataStoreGetMetaParam::~DataStoreGetMetaParam() {
}
}  // namespace nex
}  // namespace nn
