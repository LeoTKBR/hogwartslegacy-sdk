#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightMasterComputeOnlyPerLevel.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ADayNightMasterComputeOnly;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UDayNightMasterComputeOnlyLibrary : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TSubclassOf<ADayNightMasterComputeOnly> ComputeDefault{}; // 0x30
        TArray<FDayNightMasterComputeOnlyPerLevel> LevelOverrides{}; // 0x38

        // Functions.
    };


}
