#include "poke_3d/model/PokemonModel.h"

#include "types.h"

namespace poke_3d {
namespace model {

//! 0x00423E58 _ZN7poke_3d5model12PokemonModel16SetMarkingFramesEhhhh
void PokemonModel::SetMarkingFrames(unsigned char markingFrame0, unsigned char markingFrame1, unsigned char markingFrame2, unsigned char markingFrame3) {
    field_1210 = markingFrame0;
    field_1211 = markingFrame1;
    field_1212 = markingFrame2;
    field_1213 = markingFrame3;
}

}  // namespace model
}  // namespace poke_3d
