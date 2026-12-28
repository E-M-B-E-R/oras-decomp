// file: src/main/unsorted/_ZN6gflnet3nex18NexDataStoreClientD0Ev__0x00425994.cpp
// Class names are from the game's type information; other names are guesses.
namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
}  // namespace nex
}  // namespace nn
// gives back what the object holds (sub_00425460)
namespace gflnet {
namespace nex {
class NexDataStoreClient : public ::nn::nex::RootObject {
public:
    virtual ~NexDataStoreClient();
    void sub_00425460();
};
}  // namespace nex
}  // namespace gflnet
namespace gflnet {
namespace nex {
//! 0x00425994 _ZN6gflnet3nex18NexDataStoreClientD0Ev set=fpreg
NexDataStoreClient::~NexDataStoreClient() {
    sub_00425460();
}
}  // namespace nex
}  // namespace gflnet
