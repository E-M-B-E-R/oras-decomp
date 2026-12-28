// file: src/main/unsorted/_ZN3app4tool16AlignmentManagerD0Ev__0x00350464.cpp
// Class names are from the game's type information; other names are guesses.
namespace app {
namespace tool {
class AlignmentManager {
public:
    virtual ~AlignmentManager();
    void* m_memory;
};
}  // namespace tool
}  // namespace app
namespace app {
namespace tool {
//! 0x00350464 _ZN3app4tool16AlignmentManagerD0Ev set=fpreg
AlignmentManager::~AlignmentManager() {
    delete[] static_cast<unsigned char*>(m_memory);
}
}  // namespace tool
}  // namespace app
