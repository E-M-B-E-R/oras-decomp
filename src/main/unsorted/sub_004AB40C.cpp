// file: src/main/unsorted/sub_004AB40C__0x004AB40C.cpp
#include "types.h"

// The attributes of a session by name, written into a text. The data sets' and fields' names are the game's own
// strings, the types and helper names are guesses.

struct Unk_NexString {
    u8 unk_0[0x10];
    const wchar_t* text;
};

struct Unk_ObjectHandle {
    u32 value;
};

extern "C" {
extern const wchar_t data_0059A13C[];  // "_mRevision"
extern const wchar_t data_0059A3C8[];  // "m_bySessionState"
extern const wchar_t data_00599F94[];  // "%d"
extern const wchar_t data_0059A3EC[];  // "m_uiUserDefinedState"
extern const wchar_t data_0059A418[];  // "m_dohRootMulticastGroup"
extern const wchar_t data_00599FA4[];  // "%s %x"
extern const wchar_t data_0059A448[];  // "m_uiSessionID"
bool sub_0017F378(const wchar_t* a, const wchar_t* b);
void sub_0018BEA0(Unk_NexString* to, const wchar_t* format, ...);
const wchar_t* sub_004B16A8(const Unk_ObjectHandle* handle);
}

struct Unk_SessionState {
    u8 unk_0[6];
    u8 revision;
    u8 state;
};

struct Unk_UserDefinedState {
    u8 unk_0[6];
    u8 revision;
    u8 unk_7;
    u32 state;
};

struct Unk_SessionInfo {
    u8 unk_0[6];
    u8 revision;
    u8 unk_7[0x101];
    Unk_ObjectHandle group;
    u32 id;
};

struct Unk_SessionDescription {
    u8 unk_0[6];
    u8 revision;
    u8 unk_7;
};

struct Unk_Session {
    u8 unk_0[0x80];
    Unk_SessionState state;
    Unk_UserDefinedState userState;
    Unk_SessionInfo info;
    Unk_SessionDescription description;
};

//! 0x004AB40C sub_004AB40C set=fpreg
static bool Is(const Unk_NexString* name, const wchar_t* text) {
    return sub_0017F378(name->text, text);
}

static void Write(u32 value, Unk_NexString* to) {
    sub_0018BEA0(to, data_00599F94, value);
}

static bool ReadSessionState(const void* data, const Unk_NexString* name, Unk_NexString* to) {
    const Unk_SessionState* from = static_cast<const Unk_SessionState*>(data);
    if (Is(name, data_0059A13C)) {
        Write(from->revision, to);
        return true;
    }
    if (Is(name, data_0059A3C8)) {
        sub_0018BEA0(to, data_00599F94, from->state);
        return true;
    }
    return false;
}

static bool ReadUserDefinedState(const void* data, const Unk_NexString* name, Unk_NexString* to) {
    const Unk_UserDefinedState* from = static_cast<const Unk_UserDefinedState*>(data);
    if (Is(name, data_0059A13C)) {
        Write(from->revision, to);
        return true;
    }
    if (Is(name, data_0059A3EC)) {
        Write(from->state, to);
        return true;
    }
    return false;
}

static bool ReadSessionInfo(const void* data, const Unk_NexString* name, Unk_NexString* to) {
    const Unk_SessionInfo* from = static_cast<const Unk_SessionInfo*>(data);
    if (Is(name, data_0059A13C)) {
        Write(from->revision, to);
        return true;
    }
    if (Is(name, data_0059A418)) {
        Unk_ObjectHandle group = from->group;
        sub_0018BEA0(to, data_00599FA4, sub_004B16A8(&group), group);
        return true;
    }
    if (Is(name, data_0059A448)) {
        Write(from->id, to);
        return true;
    }
    return false;
}

static bool ReadSessionDescription(const void* data, const Unk_NexString* name, Unk_NexString* to) {
    const Unk_SessionDescription* from = static_cast<const Unk_SessionDescription*>(data);
    if (Is(name, data_0059A13C)) {
        Write(from->revision, to);
        return true;
    }
    return false;
}

static bool Get(const Unk_Session* session, const Unk_NexString* set, const Unk_NexString* name, Unk_NexString* to) {
    if (Is(set, L"m_dsSessionState")) {
        return ReadSessionState(&session->state, name, to);
    }
    if (Is(set, L"m_dsUserDefinedState")) {
        return ReadUserDefinedState(&session->userState, name, to);
    }
    if (Is(set, L"m_dsSessionInfo")) {
        return ReadSessionInfo(&session->info, name, to);
    }
    bool found = Is(set, L"m_dsSessionDiscoveryDescription");
    if (found) {
        return ReadSessionDescription(&session->description, name, to);
    }
    return false;
}

extern "C" bool sub_004AB40C(void* self, const Unk_Session* session, const Unk_NexString* set,
                             const Unk_NexString* name, Unk_NexString* to) {
    return Get(session, set, name, to);
}
