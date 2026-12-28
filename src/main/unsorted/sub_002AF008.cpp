// file: src/main/unsorted/_ZN2nn3nex8ScopedCSD0Ev__0x002AF008.cpp
// Class names are from the game's type information; other names are guesses.
namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
}  // namespace nex
}  // namespace nn
// gives back what the object holds (sub_0017363C)
namespace nn {
namespace nex {
class ScopedCS : public ::nn::nex::RootObject {
public:
    virtual ~ScopedCS();
    void sub_0017363C();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x002AF008 _ZN2nn3nex8ScopedCSD0Ev set=fpreg
ScopedCS::~ScopedCS() {
    sub_0017363C();
}
}  // namespace nex
}  // namespace nn
