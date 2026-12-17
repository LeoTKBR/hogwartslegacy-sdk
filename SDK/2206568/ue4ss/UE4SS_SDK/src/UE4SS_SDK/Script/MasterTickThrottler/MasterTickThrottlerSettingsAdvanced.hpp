#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1 (unaligned: 0x1, alignment: 0x1)
    struct RC_UE4SS_SDK_API FMasterTickThrottlerSettingsAdvanced
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1;
        }

        FMasterTickThrottlerSettingsAdvanced& operator=(const FMasterTickThrottlerSettingsAdvanced& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bUseXYDistance : 1{}; // 0x0 (0x1)
        uint8 bResponsiveIntervalChanges : 1{}; // 0x0 (0x2)
        uint8 bThrottleInEditor : 1{}; // 0x0 (0x4)

        // Functions.
    };


}
