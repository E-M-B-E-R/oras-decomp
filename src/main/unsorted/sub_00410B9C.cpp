// file: src/main/unsorted/_ZN5imgdb16SdArchiveMounterD0Ev__0x00410B9C.cpp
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
class SdArchiveMounter : public Singleton<SdArchiveMounter> {
public:
    virtual ~SdArchiveMounter();
};
}  // namespace imgdb
namespace imgdb {
//! 0x00410B9C _ZN5imgdb16SdArchiveMounterD0Ev
SdArchiveMounter::~SdArchiveMounter() {
}
}  // namespace imgdb
