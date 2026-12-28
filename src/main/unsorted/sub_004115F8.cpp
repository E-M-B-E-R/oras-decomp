// file: src/main/unsorted/_ZN5imgdb21TwlNandArchiveMounterD0Ev__0x004115F8.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

#include "Unk_DestructibleMember.h"

// a guess: a member of a class that has a base with a destructor
class Unk_Part : public Unk_DestructibleMember {};

namespace imgdb {
template <class T>
class Singleton {
public:
    ::Unk_Part m_part;
    virtual ~Singleton() {}
};
class TwlNandArchiveMounter : public Singleton<TwlNandArchiveMounter> {
public:
    virtual ~TwlNandArchiveMounter();
};
}  // namespace imgdb
namespace imgdb {
//! 0x004115F8 _ZN5imgdb21TwlNandArchiveMounterD0Ev
TwlNandArchiveMounter::~TwlNandArchiveMounter() {
}
}  // namespace imgdb
