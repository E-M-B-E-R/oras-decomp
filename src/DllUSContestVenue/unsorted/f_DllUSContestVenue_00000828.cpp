// file: src/main/unsorted/_ZN5field31FieldUniqueSequenceContestVenueD1Ev.cpp
#include "types.h"

// The destructor of field::FieldUniqueSequenceContestVenue: deletes the object at +0x20 and the 5
// buffers at +0xC. Member types and names are guesses.

class Unk_USContestVenuePart {
public:
    virtual ~Unk_USContestVenuePart();
};

namespace field {
class FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequence() {}
};

class FieldUniqueSequenceContestVenue : public FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequenceContestVenue();

    u8 pad_4[8];
    u8* m_buffers[5];
    Unk_USContestVenuePart* m_part;
};

//! DllUSContestVenue:0x00000828 _ZN5field31FieldUniqueSequenceContestVenueD1Ev set=fpreg
FieldUniqueSequenceContestVenue::~FieldUniqueSequenceContestVenue() {
    if (m_part != 0) {
        delete m_part;
        m_part = 0;
    }
    for (u32 i = 0; i < 5; i++) {
        if (m_buffers[i] != 0) {
            delete m_buffers[i];
            m_buffers[i] = 0;
        }
    }
}
}
