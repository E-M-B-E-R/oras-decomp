// file: src/main/unsorted/_ZN5field16EventContestCallD0Ev__0x003E0650.cpp
#include "types.h"

// The class name comes from the game's type information; the members are guesses.
struct t_0014EA9C { ~t_0014EA9C(); };  // a member known by its destructor, an empty function
namespace gamesystem {
class GameEvent {
public:
    virtual ~GameEvent();
};
}
namespace field {
class EventContestCall : public gamesystem::GameEvent {
public:
    u8 pad_4[0x5ac];
    t_0014EA9C m_call;
    virtual ~EventContestCall();
};
}
//! 0x003E0650 _ZN5field16EventContestCallD0Ev
namespace field {
EventContestCall::~EventContestCall() {}
}
