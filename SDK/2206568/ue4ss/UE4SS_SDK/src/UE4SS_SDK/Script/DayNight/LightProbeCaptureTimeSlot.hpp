#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/LightProbeCaptureSetupComputer.hpp>
#include <UE4SS_SDK/Script/Engine/WLightProbesBlendData.hpp>
#include <UE4SS_SDK/Script/Engine/WLightProbesCaptureEvaluator.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLightProbeCaptureTimeSlot : public WSDK::FWLightProbesCaptureEvaluator
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FLightProbeCaptureTimeSlot& operator=(const FLightProbeCaptureTimeSlot& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLightProbeCaptureSetupComputer Computer{}; // 0x8
        FWLightProbesBlendData ProbesBlendData{}; // 0x90
        uint8 padding_1[0x4]{}; // 0x9C

        // Functions.
    };


}
