#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsRegion.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/LightComponentSchedules.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UGlobalLightGroupsRegionGroupMap;

    // Super Size: 0x248
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    class RC_UE4SS_SDK_API AGlobalLightGroupsMaster : public WSDK::AActor
    {
    public:
        // Properties.
        UGlobalLightGroupsRegionGroupMap* RegionGroupMap{}; // 0x248
        FMulticastScriptDelegate RegionEvent{}; // 0x250
        TMap<FName, FGlobalLightGroupsRegion> RegionMap{}; // 0x260
        FLightComponentSchedules LightComponentSchedules{}; // 0x2B0
        FName LastRegion{}; // 0x300
        FName ActiveRegion{}; // 0x308

        // Functions.
    };


}
