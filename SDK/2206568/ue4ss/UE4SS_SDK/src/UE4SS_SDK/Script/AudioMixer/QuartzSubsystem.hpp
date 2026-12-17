#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EQuartzCommandQuantization.hpp>
#include <UE4SS_SDK/Script/Engine/QuartzClockSettings.hpp>
#include <UE4SS_SDK/Script/Engine/QuartzTransportTimeStamp.hpp>
#include <UE4SS_SDK/Script/Engine/TickableWorldSubsystem.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;
    class UQuartzClockHandle;

    // Super Size: 0x40
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UQuartzSubsystem : public WSDK::UTickableWorldSubsystem
    {
    public:
        // Properties.
        uint8 padding_1[0x110]{}; // 0x40

        // Functions.
        bool IsQuartzEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:IsQuartzEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsClockRunning(UObject* WorldContextObject, FName ClockName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:IsClockRunning", 17)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ClockName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        float GetRoundTripMinLatency(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:GetRoundTripMinLatency", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetRoundTripMaxLatency(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:GetRoundTripMaxLatency", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetRoundTripAverageLatency(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:GetRoundTripAverageLatency", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        UQuartzClockHandle* GetHandleForClock(UObject* WorldContextObject, FName ClockName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:GetHandleForClock", 24)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ClockName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UQuartzClockHandle*, 0x10)
        }
        float GetGameThreadToAudioRenderThreadMinLatency(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:GetGameThreadToAudioRenderThreadMinLatency", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetGameThreadToAudioRenderThreadMaxLatency(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:GetGameThreadToAudioRenderThreadMaxLatency", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetGameThreadToAudioRenderThreadAverageLatency(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:GetGameThreadToAudioRenderThreadAverageLatency", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetEstimatedClockRunTime(UObject* WorldContextObject, FName& InClockName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:GetEstimatedClockRunTime", 20)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InClockName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        float GetDurationOfQuantizationTypeInSeconds(UObject* WorldContextObject, FName ClockName, EQuartzCommandQuantization& QuantizationType, float Multiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:GetDurationOfQuantizationTypeInSeconds", 28)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ClockName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Multiplier, float, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QuantizationType, EQuartzCommandQuantization, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        FQuartzTransportTimeStamp GetCurrentClockTimestamp(UObject* WorldContextObject, FName& InClockName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:GetCurrentClockTimestamp", 32)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InClockName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FQuartzTransportTimeStamp, 0x10)
        }
        float GetAudioRenderThreadToGameThreadMinLatency()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:GetAudioRenderThreadToGameThreadMinLatency", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetAudioRenderThreadToGameThreadMaxLatency()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:GetAudioRenderThreadToGameThreadMaxLatency", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetAudioRenderThreadToGameThreadAverageLatency()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:GetAudioRenderThreadToGameThreadAverageLatency", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool DoesClockExist(UObject* WorldContextObject, FName ClockName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:DoesClockExist", 17)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ClockName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void DeleteClockByName(UObject* WorldContextObject, FName ClockName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:DeleteClockByName", 16)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ClockName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void DeleteClockByHandle(UObject* WorldContextObject, UQuartzClockHandle*& InClockHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:DeleteClockByHandle", 16)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InClockHandle, UQuartzClockHandle*, 0x8)
        }
        UQuartzClockHandle* CreateNewClock(UObject* WorldContextObject, FName ClockName, FQuartzClockSettings InSettings, bool bOverrideSettingsIfClockExists, bool bUseAudioEngineClockManager)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzSubsystem:CreateNewClock", 64)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ClockName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuartzTimeSignature, InSettings.TimeSignature, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InSettings.bIgnoreLevelChange, 0x10, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bOverrideSettingsIfClockExists, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bUseAudioEngineClockManager, bool, 0x31)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UQuartzClockHandle*, 0x38)
        }
    };


}
