#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsTimeHMS.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsTimeHMSOnOff
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FGlobalLightGroupsTimeHMSOnOff& operator=(const FGlobalLightGroupsTimeHMSOnOff& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGlobalLightGroupsTimeHMS On{}; // 0x0
        FGlobalLightGroupsTimeHMS Off{}; // 0x14
        bool bNormalizeForSeasons{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29

        // Functions.
    };


}
