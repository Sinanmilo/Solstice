#include "poke_3d/model/BaseModel.h"
#include "types.h"

//! 0x004C3DDC _ZNK7poke_3d5model9BaseModel25GetInterestLimitAngleHighEj
f32 poke_3d::model::BaseModel::GetInterestLimitAngleHigh(u32 index) const
{
    // this+0xCC holds the interest table; +8 in it points at the record array.
    const u8 *table = static_cast<const u8 *>(field_CC);
    const u8 *records = *reinterpret_cast<u8 *const *>(table + 8);

    // Record `index` (144 bytes per entry) holds an interest-data pointer at
    // +0x10; the high limit angle is the float at +0x4C of that data.
    const u8 *entry = records + index * 144;
    const u8 *data = *reinterpret_cast<u8 *const *>(entry + 0x10);

    return *reinterpret_cast<const f32 *>(data + 0x4C);
}
