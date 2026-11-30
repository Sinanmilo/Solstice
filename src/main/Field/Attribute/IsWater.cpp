#include "types.h"

namespace Field {
namespace Attribute {

//! 0x003A9984 _ZN5Field9Attribute7IsWaterEj
bool IsWater(u32 attribute)
{
    if (attribute >= 0x27) {
        return false;
    }

    if (attribute == 8 || attribute == 0x15) {
        return true;
    }

    return false;
}

}
}
