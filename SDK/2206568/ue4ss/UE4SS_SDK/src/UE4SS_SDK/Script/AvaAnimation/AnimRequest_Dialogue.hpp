#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationTrack.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x5F0 (unaligned: 0x5F0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAnimRequest_Dialogue : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x28
        FAnimationTrack FacialDialogueMouthOnlyTrack{}; // 0x40
        FAnimationTrack FacialDialogueFaceOnlyTrack{}; // 0x210
        FAnimationTrack FacialDialogueHeadOnlyTrack{}; // 0x3E0
        uint8 padding_2[0x40]{}; // 0x5B0

        // Functions.
    };


}
