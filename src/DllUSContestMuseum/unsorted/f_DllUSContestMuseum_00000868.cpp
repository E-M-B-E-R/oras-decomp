// file: src/main/unsorted/_ZN5field32FieldUniqueSequenceContestMuseumD1Ev.cpp
#include "types.h"

// The destructor of field::FieldUniqueSequenceContestMuseum: deletes the object at +0x48 and the 15
// buffers at +0xC. Member types and names are guesses.

class Unk_USContestMuseumPart {
public:
    virtual ~Unk_USContestMuseumPart();
};

namespace field {
class FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequence() {}
};

class FieldUniqueSequenceContestMuseum : public FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequenceContestMuseum();

    u8 pad_4[8];
    u8* m_buffers[15];
    Unk_USContestMuseumPart* m_part;
};

//! DllUSContestMuseum:0x00000868 _ZN5field32FieldUniqueSequenceContestMuseumD1Ev set=fpreg
FieldUniqueSequenceContestMuseum::~FieldUniqueSequenceContestMuseum() {
    if (m_part != 0) {
        delete m_part;
        m_part = 0;
    }
    for (u32 i = 0; i < 15; i++) {
        if (m_buffers[i] != 0) {
            delete m_buffers[i];
            m_buffers[i] = 0;
        }
    }
}
}
