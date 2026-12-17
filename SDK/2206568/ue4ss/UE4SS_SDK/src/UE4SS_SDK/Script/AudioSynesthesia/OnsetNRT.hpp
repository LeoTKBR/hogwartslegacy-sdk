#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioSynesthesia/AudioSynesthesiaNRT.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UOnsetNRTSettings;

    // Super Size: 0x78
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UOnsetNRT : public WSDK::UAudioSynesthesiaNRT
    {
    public:
        // Properties.
        UOnsetNRTSettings* Settings{}; // 0x78

        // Functions.
        void GetNormalizedChannelOnsetsBetweenTimes(float InStartSeconds, float InEndSeconds, int32 InChannel, TArray<float>& OutOnsetTimestamps, TArray<float>& OutOnsetStrengths)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioSynesthesia.OnsetNRT:GetNormalizedChannelOnsetsBetweenTimes", 48)
            UE_COPY_PROPERTY_CUSTOM(InStartSeconds, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEndSeconds, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InChannel, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutOnsetTimestamps, TArray<float>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutOnsetStrengths, TArray<float>, 0x20)
        }
        void GetChannelOnsetsBetweenTimes(float InStartSeconds, float InEndSeconds, int32 InChannel, TArray<float>& OutOnsetTimestamps, TArray<float>& OutOnsetStrengths)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioSynesthesia.OnsetNRT:GetChannelOnsetsBetweenTimes", 48)
            UE_COPY_PROPERTY_CUSTOM(InStartSeconds, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEndSeconds, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InChannel, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutOnsetTimestamps, TArray<float>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutOnsetStrengths, TArray<float>, 0x20)
        }
    };


}
