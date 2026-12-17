#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNPCTurnToTaskScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        AActor* ActorToTrack{}; // 0x28
        FRotator TargetRotation{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x3C
        FAlphaBlend TurningBlend{}; // 0x40

        // Functions.
    };


}
