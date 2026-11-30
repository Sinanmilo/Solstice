#include "App/Status/UpperMemoDraw.h"

//! Status:0x000089EC 3App6Status13UpperMemoDraw6UpdateE
void App::Status::UpperMemoDraw::Update() {
    ::app::ui::UIView::Update();

    if (field_98 == 1) {
        field_98 = 2;
    }
}
