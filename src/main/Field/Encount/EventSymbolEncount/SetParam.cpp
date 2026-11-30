#include "Field/Encount/EventSymbolEncount.h"

//! 0x003A7E10 _ZN5Field7Encount18EventSymbolEncount8SetParamEPNS0_7PokeSetEjjj
void Field::Encount::EventSymbolEncount::SetParam(PokeSet* set, u32 a, u32 b, u32 c) {
    field_34 = reinterpret_cast<u32>(set);
    *reinterpret_cast<u32*>(unk_38) = a;
    field_3C = b;
    field_40 = c;
}
