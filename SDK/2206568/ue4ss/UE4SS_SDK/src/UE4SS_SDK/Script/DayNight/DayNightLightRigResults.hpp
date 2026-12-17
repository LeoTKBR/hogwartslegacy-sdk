#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightRigState.hpp>
#include <UE4SS_SDK/Script/DayNight/EDayNightLightSource.hpp>
#include <UE4SS_SDK/Script/DayNight/LightParameterSmoothingTime.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8A8 (unaligned: 0x8A8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDayNightLightRigResults
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8A8;
        }

        FDayNightLightRigResults& operator=(const FDayNightLightRigResults& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDayNightLightRigState ActiveLight{}; // 0x0
        FDayNightLightRigState Sunlight{}; // 0x2C8
        FDayNightLightRigState MoonLight{}; // 0x590
        float Night0Day1{}; // 0x858
        float SunLightInfluence{}; // 0x85C
        float MoonLightInfluence{}; // 0x860
        EDayNightLightSource LightSource{}; // 0x864
        uint8 padding_1[0x3]{}; // 0x865
        FLightParameterSmoothingTime Time{}; // 0x868
        int32 BlendOps{}; // 0x880
        float SunAltitudeDegrees{}; // 0x884
        float MoonAltitudeDegrees{}; // 0x888
        float NormalizedTime{}; // 0x88C
        bool bUsingSecondaryDirectionalLight{}; // 0x890
        uint8 padding_2[0x7]{}; // 0x891
        FString DebugModReport{}; // 0x898

        // Functions.
    };


}
