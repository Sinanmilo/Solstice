#include "poke_3d/model/BaseModel.h"

#include "types.h"

//! 0x0042C9CC _ZN7poke_3d5model9BaseModel8SetScaleEfff
void poke_3d::model::BaseModel::SetScale(f32 x, f32 y, f32 z)
{
    // The routine works on the node this model drives, held at offset 4.
    // That node's class is not one of the headers this file may include, so
    // the two parts of it the routine touches are described here. The offsets
    // and widths are the code's; the names are guesses.
    struct Node {
        u8  unk_00[0x2C];
        f32 localScale[3];          // 0x2C: x, y, z of the local scale
        u8  unk_38[0x78 - 0x38];
        u32 state;                  // 0x78: bit 0 marks the local scale changed
    };

    // field_4 stands for the pointer member at offset 4 (a guess: the generated
    // header's name for it).
    Node *node = reinterpret_cast<Node *>(field_4);

    node->state |= 1u;
    node->localScale[0] = x;
    node->localScale[1] = y;
    node->localScale[2] = z;
}
