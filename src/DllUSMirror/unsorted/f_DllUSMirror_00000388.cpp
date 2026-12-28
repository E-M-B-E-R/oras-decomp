// file: src/main/unsorted/_ZN5field25FieldUniqueSequenceMirrorC1EPv__DllUSMirror_0x00000388.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.
//! DllUSMirror:0x00000388 _ZN5field25FieldUniqueSequenceMirrorC1EPv
namespace field {
class FieldUniqueSequence { public: FieldUniqueSequence(void* heap) : unk_4(heap) {  } virtual ~FieldUniqueSequence() {} void* unk_4; };
class FieldUniqueSequenceMirror : public FieldUniqueSequence { public: FieldUniqueSequenceMirror(void* heap); virtual ~FieldUniqueSequenceMirror(); void* m_field; u32 unk_C; u32 unk_10; };
FieldUniqueSequenceMirror::FieldUniqueSequenceMirror(void* heap) : FieldUniqueSequence(heap), unk_C(0), unk_10(0) { m_field = heap; }
}
