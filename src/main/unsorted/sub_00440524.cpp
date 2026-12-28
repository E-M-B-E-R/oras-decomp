// file: src/main/unsorted/sub_00440524__0x00440524.cpp
#include "types.h"
// All struct, member and helper names are guesses unless the game's type information has them.
//! 0x00440524 sub_00440524
struct Unk_Client {
    u8 pad_0[0x38];
    void* listeners[4];
};
extern "C" bool sub_00440524(Unk_Client* client, void* listener) {
    for (u32 i = 0; i < 4; ++i) {
        if (client->listeners[i] == listener) {
            client->listeners[i] = 0;
            return true;
        }
    }
    return false;
}
