#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsRegionGroups.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UGlobalLightGroupsNamedLightComponentSchedules;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightGroupsRegionGroupRegistry : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FGlobalLightGroupsRegionGroups> RegionGroups{}; // 0x30
        UGlobalLightGroupsNamedLightComponentSchedules* RegionFreeLightComponentSchedules{}; // 0x40

        // Functions.
    };


}
