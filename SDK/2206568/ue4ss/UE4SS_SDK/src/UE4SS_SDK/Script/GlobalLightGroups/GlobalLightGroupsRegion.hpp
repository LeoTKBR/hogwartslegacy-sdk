#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsBoundComponents.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsGroupSchedules.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsMask.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsMaskLock.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UGlobalLightGroupsGroupNameMap;

    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsRegion
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FGlobalLightGroupsRegion& operator=(const FGlobalLightGroupsRegion& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FGlobalLightGroupsGroupSchedules GroupSchedules{}; // 0x8
        UGlobalLightGroupsGroupNameMap* GroupNameMap{}; // 0x58
        FGlobalLightGroupsBoundComponents BoundComponents{}; // 0x60
        FGlobalLightGroupsMask LightMaskTarget{}; // 0x80
        FGlobalLightGroupsMaskLock LockState{}; // 0x88
        FGlobalLightGroupsMask LightMask{}; // 0x98
        FGlobalLightGroupsMask LastMask{}; // 0xA0
        bool bInitialEventsSent{}; // 0xA8
        uint8 padding_1[0x7]{}; // 0xA9

        // Functions.
    };


}
