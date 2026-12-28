// file: src/main/unsorted/_ZN2nn3nex45DataStoreCheckConsistencyEventListenerAdaptorINS0_25DataStoreApiVersionTraitsI__0x002A062C.cpp
// Class names are from the game's type information; other names are guesses.
#include "Unk_DestructibleMember.h"

namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
enum DATASTORE_API_VERSION { Unk_VERSION_0, Unk_VERSION_1 };
template <DATASTORE_API_VERSION V>
class DataStoreApiVersionTraits;
template <class T>
class DataStoreGetObjectEventListenerTemplate {};
template <class T>
class DataStoreCheckConsistencyEventListenerAdaptor;
template <>
class DataStoreCheckConsistencyEventListenerAdaptor<DataStoreApiVersionTraits<Unk_VERSION_1> >
    : public DataStoreGetObjectEventListenerTemplate<unsigned long long>, public RootObject {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~DataStoreCheckConsistencyEventListenerAdaptor();
};
//! 0x002A062C _ZN2nn3nex45DataStoreCheckConsistencyEventListenerAdaptorINS0_25DataStoreApiVersionTraitsILNS0_21DATASTORE_API_VERSIONE1EEEED0Ev
DataStoreCheckConsistencyEventListenerAdaptor<DataStoreApiVersionTraits<Unk_VERSION_1> >::~DataStoreCheckConsistencyEventListenerAdaptor() {
}
}  // namespace nex
}  // namespace nn
