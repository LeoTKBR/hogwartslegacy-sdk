#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsTimeHMSOnOff.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsTimeSunOnOff.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsTimeOnOff
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FGlobalLightGroupsTimeOnOff& operator=(const FGlobalLightGroupsTimeOnOff& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGlobalLightGroupsTimeHMSOnOff TimeOnOff{}; // 0x0
        FGlobalLightGroupsTimeSunOnOff SunOnOff{}; // 0x2C
        bool bUseTime{}; // 0x4C
        uint8 padding_1[0x3]{}; // 0x4D

        // Functions.
    };


}
