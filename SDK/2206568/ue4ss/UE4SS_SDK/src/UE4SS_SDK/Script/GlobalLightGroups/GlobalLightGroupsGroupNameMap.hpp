#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UGlobalLightGroupsNamedGroupSchedules;
    class UGlobalLightGroupsNamedLightComponentSchedules;

    // Super Size: 0x28
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightGroupsGroupNameMap : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TMap<FName, int32> NameGroupMap{}; // 0x28
        TArray<FName> GroupNames{}; // 0x78
        UGlobalLightGroupsNamedGroupSchedules* GroupSchedules{}; // 0x88
        UGlobalLightGroupsNamedLightComponentSchedules* LightComponentSchedules{}; // 0x90
        int32 ReferenceCount{}; // 0x98
        bool bForceGroup0OffGroup1On{}; // 0x9C
        uint8 padding_1[0x3]{}; // 0x9D

        // Functions.
    };


}
