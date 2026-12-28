// file: src/main/unsorted/_ZN2nn3nex16_DDL_TextMessageD0Ev__0x00250AA4.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x00250AA4 _ZN2nn3nex16_DDL_TextMessageD0Ev
namespace nn { namespace nex {
class String { public: ~String(); u32 unk_0[2]; };
class qBuffer { public: ~qBuffer(); u32 unk_0[8]; };
class RootObject { public: static void operator delete(void* memory); };
class Data : public RootObject { public: virtual ~Data(); };
class _DDL_UserMessage : public Data {
public:
    virtual ~_DDL_UserMessage() {}
    u32 unk_4[9];
    String unk_28;
    String unk_30;
};
class UserMessage : public _DDL_UserMessage { public: virtual ~UserMessage() {} };
class _DDL_TextMessage : public UserMessage {
public:
    virtual ~_DDL_TextMessage();
    String unk_38;
};
_DDL_TextMessage::~_DDL_TextMessage() {}
}}
