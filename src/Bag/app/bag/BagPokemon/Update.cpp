#include "App/bag/BagPokemon.h"
#include "App/Tool/AppToolHPGaugePartsLayout.h"

namespace app {
namespace bag {

// Twelve HP gauge pointers occupy the last 0x30 bytes of the header's unk_8C.
//! Bag:0x00001D8C _ZN3app3bag10BagPokemon6UpdateEv
void BagPokemon::Update() {
    ui::UIView::Update();
    for (unsigned int i = 0; i < 12; ++i) {
        reinterpret_cast<tool::AppToolHPGaugePartsLayout **>(&unk_8C[0x100])[i]->Update();
    }
}

}  // namespace bag
}  // namespace app
