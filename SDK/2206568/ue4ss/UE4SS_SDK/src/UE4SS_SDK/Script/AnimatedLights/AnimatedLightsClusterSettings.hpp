#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimatedLightsClusterSettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        float TickEveryFrameDistanceMeters{}; // 0x30
        float SlowTickDistanceMeters{}; // 0x34
        float SlowTickRateSeconds{}; // 0x38
        float MaxTickEveryFrameDistanceMeters{}; // 0x3C
        float MaxSlowTickDistanceMeters{}; // 0x40
        float InverseRange{}; // 0x44
        float MaxInverseRange{}; // 0x48
        float SlowTickInverseRange{}; // 0x4C
        bool bAutoScale{}; // 0x50
        uint8 padding_1[0x7]{}; // 0x51

        // Functions.
        void SetRange(float NewTickEveryFrameDistanceMeters, float NewSlowTickDistanceMeters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightsClusterSettings:SetRange", 8)
            UE_COPY_PROPERTY_CUSTOM(NewTickEveryFrameDistanceMeters, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewSlowTickDistanceMeters, float, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
