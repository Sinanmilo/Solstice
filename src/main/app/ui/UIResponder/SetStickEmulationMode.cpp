#include "App/ui/UIResponder.h"

// Signatures inferred from the device manager argument and the destination fields.
// The selector's declared type is unknown.
extern "C" gfl2::ui::Button* sub_001049C8(gfl2::ui::DeviceManager*, unsigned int);
extern "C" gfl2::ui::VectorDevice* sub_004B66AC(gfl2::ui::DeviceManager*, unsigned int);

//! 0x002EE04C _ZN3app2ui11UIResponder21SetStickEmulationModeEb
void app::ui::UIResponder::SetStickEmulationMode(bool enabled)
{
    if (enabled) {
        field_24 = sub_001049C8(field_18, 1);
        field_1C = sub_004B66AC(field_18, 1);
    } else {
        field_24 = sub_001049C8(field_18, 0);
        field_1C = sub_004B66AC(field_18, 0);
    }
}
