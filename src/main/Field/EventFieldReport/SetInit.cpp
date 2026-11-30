#include "Field/EventFieldReport.h"

//! 0x0039B688 _ZN5Field16EventFieldReport7SetInitEPN3App9FieldMenu22FieldMenuSubWindowProcEPNS_18EventXMenuListenerE
void Field::EventFieldReport::SetInit(App::FieldMenu::FieldMenuSubWindowProc* proc, EventXMenuListener* listener) {
    field_24 = reinterpret_cast<u32>(proc);
    field_5C = listener;
}
