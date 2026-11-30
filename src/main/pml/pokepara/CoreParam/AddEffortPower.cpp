#include "pml/pokepara/CoreParam.h"

namespace pml {
namespace pokepara {

//! 0x00325300 _ZN3pml8pokepara9CoreParam14AddEffortPowerENS0_7PowerIDEj
void CoreParam::AddEffortPower(PowerID powerId, unsigned int amount)
{
    u32 effortPower = GetEffortPower(powerId) + amount;
    if (effortPower > 0xFC)
        effortPower = 0xFC;
    ChangeEffortPower(powerId, effortPower);
}

} // namespace pokepara
} // namespace pml
