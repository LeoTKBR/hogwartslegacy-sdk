#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/ExposureConvert/LastRenderedExposurePair.hpp>

namespace WSDK
{
    class UWorld;

    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEmissiveAdaptationWorldState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FEmissiveAdaptationWorldState& operator=(const FEmissiveAdaptationWorldState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UWorld* World{}; // 0x0
        FVector Eye{}; // 0x8
        float NightDay{}; // 0x14
        float Overcast{}; // 0x18
        float OutdoorsIndoors{}; // 0x1C
        float FilteredOutdoorsIndoors{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24
        FLastRenderedExposurePair LastExposure{}; // 0x28
        bool bDayNightSystemValid{}; // 0x90
        uint8 padding_2[0x7]{}; // 0x91

        // Functions.
    };


}
