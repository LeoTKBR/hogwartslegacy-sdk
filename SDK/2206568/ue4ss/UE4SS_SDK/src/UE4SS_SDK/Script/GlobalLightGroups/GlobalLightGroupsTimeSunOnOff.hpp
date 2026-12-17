#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsTimeSun.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsTimeSunOnOff
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FGlobalLightGroupsTimeSunOnOff& operator=(const FGlobalLightGroupsTimeSunOnOff& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGlobalLightGroupsTimeSun On{}; // 0x0
        FGlobalLightGroupsTimeSun Off{}; // 0x10

        // Functions.
    };


}
