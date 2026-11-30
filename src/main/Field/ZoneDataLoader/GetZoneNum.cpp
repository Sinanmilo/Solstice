#include "Field/ZoneDataLoader.h"

//! 0x004BB16C _ZNK5Field14ZoneDataLoader10GetZoneNumEv
u32 Field::ZoneDataLoader::GetZoneNum() const {
    return field_18 / 84;
}
