#include "App/Box/BoxUppFolderDraw.h"
#include "App/ui/UIView.h"
#include "App/util/G2DUtil.h"

//! Box:0x0001D608 3App3Box16BoxUppFolderDraw6UpdateE
void App::Box::BoxUppFolderDraw::Update() {
    GetG2DUtil()->PrintMessage();
    ::app::ui::UIView::Update();
}
