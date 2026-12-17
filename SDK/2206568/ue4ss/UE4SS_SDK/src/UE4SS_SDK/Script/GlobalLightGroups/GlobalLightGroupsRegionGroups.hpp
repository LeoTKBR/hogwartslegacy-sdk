#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UGlobalLightGroupsNamedGroupSchedules;
    class UGlobalLightGroupsNamedLightComponentSchedules;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsRegionGroups
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FGlobalLightGroupsRegionGroups& operator=(const FGlobalLightGroupsRegionGroups& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Region{}; // 0x0
        TArray<FName> Groups{}; // 0x8
        UGlobalLightGroupsNamedGroupSchedules* GroupSchedules{}; // 0x18
        UGlobalLightGroupsNamedLightComponentSchedules* LightComponentSchedules{}; // 0x20
        bool bForceGroup0OffGroup1On{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29

        // Functions.
    };


}
