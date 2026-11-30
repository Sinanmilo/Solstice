#include "App/BoxSearch/BoxSearchLowerDraw.h"

namespace gfl2 {
namespace Fade {

// The enum names and member signatures are guesses. The argument values
// come from Update. IsEnd's result is tested for zero.
enum DISP {
    Display0 = 0,
    Display1 = 1,
    Display4 = 4
};

enum FADE_TYPE {
    FadeType1 = 1
};

class FadeManager {
public:
    void RequestIn(DISP display, FADE_TYPE type, u32 frames);
    bool IsEnd(DISP display);
};

}
}

// The concrete object types for these two routines are unknown.
extern "C" void f_BoxSearch_00003F64(void *object);
extern "C" void f_BoxSearch_00002268(void *object);

//! BoxSearch:0x000039D8 3App9BoxSearch18BoxSearchLowerDraw6UpdateE
void App::BoxSearch::BoxSearchLowerDraw::Update()
{
    ::app::ui::UIView::Update();

    // The generated fields at A0 and A4 appear to hold object pointers.
    if (field_A0)
        f_BoxSearch_00003F64(reinterpret_cast<void *>(field_A0));
    if (field_A4)
        f_BoxSearch_00003F64(reinterpret_cast<void *>(field_A4));
    if (field_AC)
        f_BoxSearch_00002268(field_AC);

    using namespace ::gfl2::Fade;

    // The casts of field_94 stand for its inferred FadeManager pointer type.
    switch (field_B1) {
    case 1:
        if (field_94)
            reinterpret_cast<FadeManager *>(field_94)->RequestIn(Display4, FadeType1, 2);
        field_B1 = 2;
        break;

    case 2:
        if (field_94 &&
            (!reinterpret_cast<FadeManager *>(field_94)->IsEnd(Display1) ||
             !reinterpret_cast<FadeManager *>(field_94)->IsEnd(Display0))) {
            break;
        }
        SetInputEnabled(true);
        field_B1 = 3;
        break;

    case 4:
        if (field_94 &&
            (!reinterpret_cast<FadeManager *>(field_94)->IsEnd(Display1) ||
             !reinterpret_cast<FadeManager *>(field_94)->IsEnd(Display0))) {
            break;
        }
        field_B1 = 5;
        break;

    case 5:
        if (field_90) {
            // Virtual slot 0 of field_90's unknown class. The return type is a guess.
            typedef void (*Callback)(void *);
            Callback *vtable = *static_cast<Callback **>(field_90);
            vtable[0](field_90);
        }
        field_B1 = 6;
        break;
    }
}
