// file: src/main/unsorted/_ZN2nn3nex24DataStorePrepareGetParamD0Ev__0x0028A3E4.cpp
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
class _DDL_DataStorePrepareGetParam : public ::nn::nex::RootObject {
public:
    ::nn::nex::DataStorePersistenceTarget m_target;  // the class of the member is from the constructors
    virtual ~_DDL_DataStorePrepareGetParam() {}
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class DataStorePrepareGetParam : public ::nn::nex::_DDL_DataStorePrepareGetParam {
public:
    virtual ~DataStorePrepareGetParam();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x0028A3E4 _ZN2nn3nex24DataStorePrepareGetParamD0Ev
DataStorePrepareGetParam::~DataStorePrepareGetParam() {
}
}  // namespace nex
}  // namespace nn
