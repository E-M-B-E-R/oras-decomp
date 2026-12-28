// file: src/main/unsorted/_ZN2nn3nex16MigrationContextD0Ev__0x0024D8A8.cpp
// Class names are from the game's type information; other names are guesses.
namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
}  // namespace nex
}  // namespace nn
class t_00266984 : public ::nn::nex::RootObject {
public:
    virtual ~t_00266984();
};
namespace nn {
namespace nex {
class ActiveDOCallContext : public ::t_00266984 {
public:
    virtual ~ActiveDOCallContext() {}
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class MigrationContext : public ::nn::nex::ActiveDOCallContext {
public:
    virtual ~MigrationContext();
    void sub_00219B0C();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x0024D8A8 _ZN2nn3nex16MigrationContextD0Ev
MigrationContext::~MigrationContext() {
    sub_00219B0C();
}
}  // namespace nex
}  // namespace nn
