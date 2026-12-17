#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x6E0 (unaligned: 0x6E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UPlayerCentricPostProcessingComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        float PlayerEyeDistanceSameThreshold{}; // 0xD8
        bool bIncludeBlendables{}; // 0xDC
        uint8 padding_2[0x3]{}; // 0xDD
        FPostProcessSettings PostProcessSettings{}; // 0xE0
        float Priority{}; // 0x6D0
        bool bInVolumeList{}; // 0x6D4
        uint8 padding_3[0xB]{}; // 0x6D5

        // Functions.
    };


}
