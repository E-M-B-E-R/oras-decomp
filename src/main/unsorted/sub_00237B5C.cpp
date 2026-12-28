// file: src/main/unsorted/_ZN2nn3nex15DirectTransportD0Ev__0x00237B5C.cpp
// Class names are from the game's type information; other names are guesses.
namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
}  // namespace nex
}  // namespace nn
class t_00241490 : public ::nn::nex::RootObject {
public:
    virtual ~t_00241490();
};
namespace nn {
namespace nex {
class SystemComponent : public ::t_00241490 {
public:
    virtual ~SystemComponent() {}
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class DirectTransport : public ::nn::nex::SystemComponent {
public:
    virtual ~DirectTransport();
    void sub_0024127C();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x00237B5C _ZN2nn3nex15DirectTransportD0Ev
DirectTransport::~DirectTransport() {
    sub_0024127C();
}
}  // namespace nex
}  // namespace nn
