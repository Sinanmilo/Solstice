#include "Field/EventFieldQuickMatch.h"

//! 0x003A25E0 _ZN5Field20EventFieldQuickMatch7SetInitEPN3App9FieldMenu22FieldMenuSubWindowProcEPNS_18EventXMenuListenerE
void Field::EventFieldQuickMatch::SetInit(App::FieldMenu::FieldMenuSubWindowProc* proc, EventXMenuListener* listener) {
    field_24 = proc;
    field_5C = listener;
}
