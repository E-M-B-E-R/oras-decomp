// file: src/main/unsorted/_ZN2nn3nex27DataStoreRatingInfoWithSlotD0Ev__DllGts_0x00001780.cpp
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
class _DDL_DataStoreRatingInfo : public ::nn::nex::RootObject {
public:
    virtual ~_DDL_DataStoreRatingInfo() {}
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class DataStoreRatingInfo : public ::nn::nex::_DDL_DataStoreRatingInfo {
public:
    virtual ~DataStoreRatingInfo() {}
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class _DDL_DataStoreRatingInfoWithSlot : public ::nn::nex::RootObject {
public:
    ::nn::nex::DataStoreRatingInfo m_info;  // the class of the member is from the constructors
    virtual ~_DDL_DataStoreRatingInfoWithSlot() {}
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class DataStoreRatingInfoWithSlot : public ::nn::nex::_DDL_DataStoreRatingInfoWithSlot {
public:
    virtual ~DataStoreRatingInfoWithSlot();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! DllGts:0x00001780 _ZN2nn3nex27DataStoreRatingInfoWithSlotD0Ev
DataStoreRatingInfoWithSlot::~DataStoreRatingInfoWithSlot() {
}
}  // namespace nex
}  // namespace nn
