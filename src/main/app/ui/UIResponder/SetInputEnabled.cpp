#include "App/ui/UIResponder.h"

#include "types.h"

namespace app {
namespace ui {

//! 0x002EDC7C _ZN3app2ui11UIResponder15SetInputEnabledEb
void UIResponder::SetInputEnabled(bool enabled) {
    field_2D = enabled;
    OnSetInputEnabled(enabled);
}

}  // namespace ui
}  // namespace app
