// file: src/main/unsorted/_ZN2nn3nex24StationConnectionManagerD0Ev__0x0028DA3C.cpp
// Class names are from the game's type information; other names are guesses.
namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
}  // namespace nex
}  // namespace nn
class t_002540E4 : public ::nn::nex::RootObject {
public:
    virtual ~t_002540E4();
};
namespace nn {
namespace nex {
class ConnectionManager : public ::t_002540E4 {
public:
    virtual ~ConnectionManager() {}
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class StationConnectionManager : public ::nn::nex::ConnectionManager {
public:
    virtual ~StationConnectionManager();
    void sub_00253DE0();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x0028DA3C _ZN2nn3nex24StationConnectionManagerD0Ev
StationConnectionManager::~StationConnectionManager() {
    sub_00253DE0();
}
}  // namespace nex
}  // namespace nn
