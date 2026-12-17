#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UGlobalLightGroupsGroupNameMap;

    // Super Size: 0x28
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightGroupsRegionGroupMap : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TMap<FName, UGlobalLightGroupsGroupNameMap*> RegionMap{}; // 0x28
        uint8 padding_1[0x28]{}; // 0x78

        // Functions.
    };


}
