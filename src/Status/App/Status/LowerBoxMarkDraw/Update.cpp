#include "App/Status/LowerBoxMarkDraw.h"

//! Status:0x00008ED0 3App6Status16LowerBoxMarkDraw6UpdateE
void App::Status::LowerBoxMarkDraw::Update()
{
    ::app::ui::UIView::Update();

    u8 state = field_98;
    if (state == 1) {
        state = 2;
    } else if (state == 3) {
        state = 4;
    } else {
        return;
    }

    field_98 = state;
}
