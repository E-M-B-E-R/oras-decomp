// file: src/main/unsorted/_ZN2mw3qre9QREncoderD0Ev__0x001F1180.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x001F1180 _ZN2mw3qre9QREncoderD0Ev set=fpreg
extern "C" void sub_004684BC(void* heap);
extern "C" u32 data_00634224;
namespace mw { namespace qre {
class QREncoder {
public:
    virtual ~QREncoder();
};
QREncoder::~QREncoder() {
    sub_004684BC(&data_00634224);
}
}}
