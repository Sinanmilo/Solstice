#include "WazaNo.h"
#include "types.h"

namespace pml {
namespace wazadata {

// The return type is a guess (u32); the signature does not establish it.
//! 0x003269B4 _ZN3pml8wazadata10GetWeatherE6WazaNo
u32 GetWeather(WazaNo waza)
{
    switch (waza) {
    case 0xC9:
        return 4;
    case 0xF0:
        return 2;
    case 0xF1:
        return 1;
    case 0x102:
        return 3;
    default:
        return 0;
    }
}

}  // namespace wazadata
}  // namespace pml
