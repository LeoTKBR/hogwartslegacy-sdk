#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    class UFXAutoTriggerHighContrastGameplayConditions;

    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixHighContrastGameplaySettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UFXAutoTriggerHighContrastGameplayConditions* Conditions{}; // 0x30

        // Functions.
    };


}
