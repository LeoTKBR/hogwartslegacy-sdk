#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesLevelName.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UFXAutoTriggerBool;

    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerHighContrastGameplayConditions : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<UFXAutoTriggerBool*> AndConditions{}; // 0x30
        TArray<FLerpVolumesLevelName> ExcludeLevels{}; // 0x40

        // Functions.
    };


}
