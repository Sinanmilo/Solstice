namespace Field {
namespace MoveModel {

// Enumerator names are guesses. Each suffix gives the observed numeric ID.
enum FIELD_MOVE_CODE_ID {
    NpcMove02 = 0x02,
    NpcMove10 = 0x10,
    NpcMove11 = 0x11,
    NpcMove12 = 0x12,
    NpcMove13 = 0x13,
    NpcMove14 = 0x14,
    NpcMove15 = 0x15,
    NpcMove16 = 0x16,
    NpcMove17 = 0x17,
    NpcMove18 = 0x18
};

class FieldMoveCodeManager {
public:
    static bool IsNpcMoveCode(FIELD_MOVE_CODE_ID moveCode);
};

//! 0x003AFDE4 _ZN5Field9MoveModel20FieldMoveCodeManager13IsNpcMoveCodeENS0_18FIELD_MOVE_CODE_IDE
bool FieldMoveCodeManager::IsNpcMoveCode(FIELD_MOVE_CODE_ID moveCode)
{
    switch (moveCode) {
    case NpcMove02:
    case NpcMove10:
    case NpcMove11:
    case NpcMove12:
    case NpcMove13:
    case NpcMove14:
    case NpcMove15:
    case NpcMove16:
    case NpcMove17:
    case NpcMove18:
        return true;
    default:
        return false;
    }
}

} // namespace MoveModel
} // namespace Field
