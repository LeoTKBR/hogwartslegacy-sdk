#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioCapture/AudioCaptureDeviceInfo.hpp>
#include <UE4SS_SDK/Script/AudioMixer/AudioGenerator.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAudioCapture : public WSDK::UAudioGenerator
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xA8

        // Functions.
        void StopCapturingAudio()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioCapture.AudioCapture:StopCapturingAudio", 0)
            UE_CALL_FUNCTION()
        }
        void StartCapturingAudio()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioCapture.AudioCapture:StartCapturingAudio", 0)
            UE_CALL_FUNCTION()
        }
        bool IsCapturingAudio()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioCapture.AudioCapture:IsCapturingAudio", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetAudioCaptureDeviceInfo(FAudioCaptureDeviceInfo& OutInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioCapture.AudioCapture:GetAudioCaptureDeviceInfo", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutInfo, FAudioCaptureDeviceInfo, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
