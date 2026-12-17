#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UGlobalLightGroupsRegionGroupMap;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightGroupsWorldRegionGroupMap : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TMap<UWorld*, UGlobalLightGroupsRegionGroupMap*> WorldMap{}; // 0x28
        UGlobalLightGroupsRegionGroupMap* PresetMap{}; // 0x78

        // Functions.
    };


}
