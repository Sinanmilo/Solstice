#include "types.h"

namespace Field {
namespace Attribute {

//! 0x003A9940 _ZN5Field9Attribute7IsGrassEj
bool IsGrass(u32 attribute)
{
    if (attribute >= 0x27)
        return false;

    switch (attribute) {
    case 0x00:
    case 0x04:
    case 0x16:
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x26:
        return true;
    default:
        return false;
    }
}

} // namespace Attribute
} // namespace Field
