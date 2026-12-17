#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UGlobalLightGroupsRegionGroupRegistry;
    class UGlobalLightGroupsWorldRegionGroupMap;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightGroupsRegionGroupDirectory : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UGlobalLightGroupsRegionGroupRegistry* Registry{}; // 0x28
        UGlobalLightGroupsWorldRegionGroupMap* WorldRegionGroupMap{}; // 0x30

        // Functions.
    };


}
