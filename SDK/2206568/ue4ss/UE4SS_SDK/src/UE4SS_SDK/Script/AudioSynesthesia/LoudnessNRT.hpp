#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioSynesthesia/AudioSynesthesiaNRT.hpp>

namespace WSDK
{
    class ULoudnessNRTSettings;

    // Super Size: 0x78
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API ULoudnessNRT : public WSDK::UAudioSynesthesiaNRT
    {
    public:
        // Properties.
        ULoudnessNRTSettings* Settings{}; // 0x78

        // Functions.
        void GetNormalizedLoudnessAtTime(float InSeconds, float& OutLoudness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioSynesthesia.LoudnessNRT:GetNormalizedLoudnessAtTime", 8)
            UE_COPY_PROPERTY_CUSTOM(InSeconds, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLoudness, float, 0x4)
        }
        void GetNormalizedChannelLoudnessAtTime(float InSeconds, int32 InChannel, float& OutLoudness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioSynesthesia.LoudnessNRT:GetNormalizedChannelLoudnessAtTime", 12)
            UE_COPY_PROPERTY_CUSTOM(InSeconds, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InChannel, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLoudness, float, 0x8)
        }
        void GetLoudnessAtTime(float InSeconds, float& OutLoudness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioSynesthesia.LoudnessNRT:GetLoudnessAtTime", 8)
            UE_COPY_PROPERTY_CUSTOM(InSeconds, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLoudness, float, 0x4)
        }
        void GetChannelLoudnessAtTime(float InSeconds, int32 InChannel, float& OutLoudness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioSynesthesia.LoudnessNRT:GetChannelLoudnessAtTime", 12)
            UE_COPY_PROPERTY_CUSTOM(InSeconds, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InChannel, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLoudness, float, 0x8)
        }
    };


}
