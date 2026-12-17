#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioSynesthesia/AudioSynesthesiaNRT.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UConstantQNRTSettings;

    // Super Size: 0x78
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UConstantQNRT : public WSDK::UAudioSynesthesiaNRT
    {
    public:
        // Properties.
        UConstantQNRTSettings* Settings{}; // 0x78

        // Functions.
        void GetNormalizedChannelConstantQAtTime(float InSeconds, int32 InChannel, TArray<float>& OutConstantQ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioSynesthesia.ConstantQNRT:GetNormalizedChannelConstantQAtTime", 24)
            UE_COPY_PROPERTY_CUSTOM(InSeconds, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InChannel, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConstantQ, TArray<float>, 0x8)
        }
        void GetChannelConstantQAtTime(float InSeconds, int32 InChannel, TArray<float>& OutConstantQ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioSynesthesia.ConstantQNRT:GetChannelConstantQAtTime", 24)
            UE_COPY_PROPERTY_CUSTOM(InSeconds, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InChannel, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConstantQ, TArray<float>, 0x8)
        }
    };


}
