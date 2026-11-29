#include "Field/PlayerForm.h"
#include "Sound/FadeFrame.h"
#include "types.h"

namespace Sound {
void ChangeBGMPlayerVolume(float volume, u32 frames);
}

namespace Field {

class FieldSound {
public:
    u32 GetFieldBGM();
    u32 GetFieldBGM(u16, PlayerForm, bool);
    PlayerForm GetPlayerForm();
    void SetTrainerFocusMode(float volume, Sound::FadeFrame frames);
    void ResetTrainerFocusMode(Sound::FadeFrame frames);

private:
    u8 unknown_00[0x1c];
    u16 field_1C;
    u8 unknown_1E[0x1a];
    bool trainerFocusMode;
};

//! 0x0037DD68 _ZN5Field10FieldSound11GetFieldBGMEv
u32 FieldSound::GetFieldBGM() {
    return GetFieldBGM(field_1C, GetPlayerForm(), false);
}

//! 0x0037E530 _ZN5Field10FieldSound19SetTrainerFocusModeEfN5Sound9FadeFrameE
void FieldSound::SetTrainerFocusMode(float volume, Sound::FadeFrame frames) {
    Sound::ChangeBGMPlayerVolume(volume, frames);
    trainerFocusMode = true;
}

//! 0x0037E5A0 _ZN5Field10FieldSound21ResetTrainerFocusModeEN5Sound9FadeFrameE
void FieldSound::ResetTrainerFocusMode(Sound::FadeFrame frames) {
    Sound::ChangeBGMPlayerVolume(1.0f, frames);
    trainerFocusMode = false;
}

}  // namespace Field
