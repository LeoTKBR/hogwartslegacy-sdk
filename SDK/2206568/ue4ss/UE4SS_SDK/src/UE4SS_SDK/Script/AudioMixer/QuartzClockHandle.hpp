#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/EQuartzCommandQuantization.hpp>
#include <UE4SS_SDK/Script/Engine/QuartzQuantizationBoundary.hpp>
#include <UE4SS_SDK/Script/Engine/QuartzTransportTimeStamp.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;
    class UQuartzClockHandle;
    class UQuartzSubsystem;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x190 (unaligned: 0x190, alignment: 0x8)
    class RC_UE4SS_SDK_API UQuartzClockHandle : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x140]{}; // 0x28
        UQuartzSubsystem* QuartzSubsystem{}; // 0x168
        uint8 padding_2[0x18]{}; // 0x170
        UWorld* WorldPtr{}; // 0x188

        // Functions.
        void UnsubscribeFromTimeDivision(UObject* WorldContextObject, EQuartzCommandQuantization InQuantizationBoundary, UQuartzClockHandle*& ClockHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:UnsubscribeFromTimeDivision", 24)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InQuantizationBoundary, EQuartzCommandQuantization, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ClockHandle, UQuartzClockHandle*, 0x10)
        }
        void UnsubscribeFromAllTimeDivisions(UObject* WorldContextObject, UQuartzClockHandle*& ClockHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:UnsubscribeFromAllTimeDivisions", 16)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ClockHandle, UQuartzClockHandle*, 0x8)
        }
        void SubscribeToQuantizationEvent(UObject* WorldContextObject, EQuartzCommandQuantization InQuantizationBoundary, FScriptDelegate& OnQuantizationEvent, UQuartzClockHandle*& ClockHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:SubscribeToQuantizationEvent", 40)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InQuantizationBoundary, EQuartzCommandQuantization, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnQuantizationEvent, FScriptDelegate, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(ClockHandle, UQuartzClockHandle*, 0x20)
        }
        void SubscribeToAllQuantizationEvents(UObject* WorldContextObject, FScriptDelegate& OnQuantizationEvent, UQuartzClockHandle*& ClockHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:SubscribeToAllQuantizationEvents", 32)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnQuantizationEvent, FScriptDelegate, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ClockHandle, UQuartzClockHandle*, 0x18)
        }
        void StopClock(UObject* WorldContextObject, bool CancelPendingEvents, UQuartzClockHandle*& ClockHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:StopClock", 24)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CancelPendingEvents, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ClockHandle, UQuartzClockHandle*, 0x10)
        }
        void StartOtherClock(UObject* WorldContextObject, FName OtherClockName, FQuartzQuantizationBoundary InQuantizationBoundary, FScriptDelegate& InDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:StartOtherClock", 44)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherClockName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EQuartzCommandQuantization, InQuantizationBoundary.Quantization, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InQuantizationBoundary.Multiplier, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EQuarztQuantizationReference, InQuantizationBoundary.CountingReferencePoint, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InQuantizationBoundary.bFireOnClockStart, 0x10, 0x9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InDelegate, FScriptDelegate, 0x1C)
        }
        void StartClock(UObject* WorldContextObject, UQuartzClockHandle*& ClockHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:StartClock", 16)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ClockHandle, UQuartzClockHandle*, 0x8)
        }
        void SetTicksPerSecond(UObject* WorldContextObject, FQuartzQuantizationBoundary& QuantizationBoundary, FScriptDelegate& Delegate, UQuartzClockHandle*& ClockHandle, float TicksPerSecond)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:SetTicksPerSecond", 52)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TicksPerSecond, float, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QuantizationBoundary, FQuartzQuantizationBoundary, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(ClockHandle, UQuartzClockHandle*, 0x28)
        }
        void SetThirtySecondNotesPerMinute(UObject* WorldContextObject, FQuartzQuantizationBoundary& QuantizationBoundary, FScriptDelegate& Delegate, UQuartzClockHandle*& ClockHandle, float ThirtySecondsNotesPerMinute)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:SetThirtySecondNotesPerMinute", 52)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ThirtySecondsNotesPerMinute, float, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QuantizationBoundary, FQuartzQuantizationBoundary, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(ClockHandle, UQuartzClockHandle*, 0x28)
        }
        void SetSecondsPerTick(UObject* WorldContextObject, FQuartzQuantizationBoundary& QuantizationBoundary, FScriptDelegate& Delegate, UQuartzClockHandle*& ClockHandle, float SecondsPerTick)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:SetSecondsPerTick", 52)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SecondsPerTick, float, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QuantizationBoundary, FQuartzQuantizationBoundary, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(ClockHandle, UQuartzClockHandle*, 0x28)
        }
        void SetMillisecondsPerTick(UObject* WorldContextObject, FQuartzQuantizationBoundary& QuantizationBoundary, FScriptDelegate& Delegate, UQuartzClockHandle*& ClockHandle, float MillisecondsPerTick)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:SetMillisecondsPerTick", 52)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MillisecondsPerTick, float, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QuantizationBoundary, FQuartzQuantizationBoundary, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(ClockHandle, UQuartzClockHandle*, 0x28)
        }
        void SetBeatsPerMinute(UObject* WorldContextObject, FQuartzQuantizationBoundary& QuantizationBoundary, FScriptDelegate& Delegate, UQuartzClockHandle*& ClockHandle, float BeatsPerMinute)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:SetBeatsPerMinute", 52)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BeatsPerMinute, float, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QuantizationBoundary, FQuartzQuantizationBoundary, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(ClockHandle, UQuartzClockHandle*, 0x28)
        }
        void ResumeClock(UObject* WorldContextObject, UQuartzClockHandle*& ClockHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:ResumeClock", 16)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ClockHandle, UQuartzClockHandle*, 0x8)
        }
        void ResetTransportQuantized(UObject* WorldContextObject, FQuartzQuantizationBoundary InQuantizationBoundary, FScriptDelegate& InDelegate, UQuartzClockHandle*& ClockHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:ResetTransportQuantized", 48)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EQuartzCommandQuantization, InQuantizationBoundary.Quantization, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InQuantizationBoundary.Multiplier, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EQuarztQuantizationReference, InQuantizationBoundary.CountingReferencePoint, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InQuantizationBoundary.bFireOnClockStart, 0x8, 0x9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InDelegate, FScriptDelegate, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(ClockHandle, UQuartzClockHandle*, 0x28)
        }
        void ResetTransport(UObject* WorldContextObject, FScriptDelegate& InDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:ResetTransport", 24)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InDelegate, FScriptDelegate, 0x8)
        }
        void PauseClock(UObject* WorldContextObject, UQuartzClockHandle*& ClockHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:PauseClock", 16)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ClockHandle, UQuartzClockHandle*, 0x8)
        }
        bool IsClockRunning(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:IsClockRunning", 9)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        float GetTicksPerSecond(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:GetTicksPerSecond", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetThirtySecondNotesPerMinute(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:GetThirtySecondNotesPerMinute", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetSecondsPerTick(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:GetSecondsPerTick", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetMillisecondsPerTick(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:GetMillisecondsPerTick", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetEstimatedRunTime(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:GetEstimatedRunTime", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetDurationOfQuantizationTypeInSeconds(UObject* WorldContextObject, EQuartzCommandQuantization& QuantizationType, float Multiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:GetDurationOfQuantizationTypeInSeconds", 20)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Multiplier, float, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QuantizationType, EQuartzCommandQuantization, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        FQuartzTransportTimeStamp GetCurrentTimestamp(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:GetCurrentTimestamp", 24)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQuartzTransportTimeStamp, 0x8)
        }
        float GetBeatsPerMinute(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.QuartzClockHandle:GetBeatsPerMinute", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
    };


}
