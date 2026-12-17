#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/TimeRig/ETimeRigPlayerState.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;
    class UTimeRig;
    class UTimeRigInstanceContext;

    // Super Size: 0x28
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigPlayer : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x98]{}; // 0x28
        FName BranchID{}; // 0xC0
        uint8 padding_2[0x118]{}; // 0xC8
        UTimeRig* TimeRig{}; // 0x1E0
        UTimeRigInstanceContext* InstanceContext{}; // 0x1E8
        float PlaybackScale{}; // 0x1F0
        float RoundTimeToFPS{}; // 0x1F4
        float SecondsRemainingForAlmostCompleteTrigger{}; // 0x1F8
        uint8 padding_3[0x8C]{}; // 0x1FC

        // Functions.
        void StopIn(float SecondsFromNow, float BlendTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:StopIn", 8)
            UE_COPY_PROPERTY_CUSTOM(SecondsFromNow, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BlendTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void StopImmediate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:StopImmediate", 0)
            UE_CALL_FUNCTION()
        }
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:Stop", 0)
            UE_CALL_FUNCTION()
        }
        bool Skip()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:Skip", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetTime(float Seconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:SetTime", 4)
            UE_COPY_PROPERTY_CUSTOM(Seconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSecondsRemainingForAlmostCompleteTrigger(float Seconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:SetSecondsRemainingForAlmostCompleteTrigger", 4)
            UE_COPY_PROPERTY_CUSTOM(Seconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRoundTimeToFPS(float FPS)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:SetRoundTimeToFPS", 4)
            UE_COPY_PROPERTY_CUSTOM(FPS, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlaybackScale(float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:SetPlaybackScale", 4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetOnPlaybackStarting(FScriptDelegate InOnPlaybackStarting)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:SetOnPlaybackStarting", 17)
            UE_COPY_PROPERTY_CUSTOM(InOnPlaybackStarting, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool SetOnPlaybackStarted(FScriptDelegate InOnPlaybackStarted)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:SetOnPlaybackStarted", 17)
            UE_COPY_PROPERTY_CUSTOM(InOnPlaybackStarted, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool SetLooping(bool LoopingEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:SetLooping", 2)
            UE_COPY_PROPERTY_CUSTOM(LoopingEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void RewindToCurrentStartOf(UClass* actionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:RewindToCurrentStartOf", 8)
            UE_COPY_PROPERTY_CUSTOM(actionType, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool ReadyToPlay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:ReadyToPlay", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool PlayImmediate(FName InActivationSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:PlayImmediate", 9)
            UE_COPY_PROPERTY_CUSTOM(InActivationSource, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool PlaybackHasStarted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:PlaybackHasStarted", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool Play(FName InActivationSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:Play", 9)
            UE_COPY_PROPERTY_CUSTOM(InActivationSource, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void PauseAfterCurrentEndOf(UClass* actionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:PauseAfterCurrentEndOf", 8)
            UE_COPY_PROPERTY_CUSTOM(actionType, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Pause()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:Pause", 0)
            UE_CALL_FUNCTION()
        }
        bool IsWantingToPlayButNotPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:IsWantingToPlayButNotPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsTicking()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:IsTicking", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStopping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:IsStopping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:IsPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLooping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:IsLooping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInitializing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:IsInitializing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInitialized()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:IsInitialized", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:IsActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasEvent(FName EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:HasEvent", 9)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        UTimeRig* GetTimeRig()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:GetTimeRig", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTimeRig*, 0x0)
        }
        float GetTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:GetTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetSecondsRemainingForAlmostCompleteTrigger()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:GetSecondsRemainingForAlmostCompleteTrigger", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetRoundTimeToFPS()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:GetRoundTimeToFPS", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        ETimeRigPlayerState GetPlayerState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:GetPlayerState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ETimeRigPlayerState, 0x0)
        }
        float GetPlaybackScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:GetPlaybackScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetEndTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:GetEndTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetCurrentTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:GetCurrentTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetBeginTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:GetBeginTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void FastForwardToNextStartOf(UClass* actionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:FastForwardToNextStartOf", 8)
            UE_COPY_PROPERTY_CUSTOM(actionType, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FastForwardToNextEndOf(UClass* actionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:FastForwardToNextEndOf", 8)
            UE_COPY_PROPERTY_CUSTOM(actionType, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FastForwardToEvent(FName& EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:FastForwardToEvent", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventName, FName, 0x0)
        }
        void FastForwardToCurrentEndOf(UClass* actionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:FastForwardToCurrentEndOf", 8)
            UE_COPY_PROPERTY_CUSTOM(actionType, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool EventOccursNow(FName EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:EventOccursNow", 9)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool EventOccursAt(FName EventName, float SecondsFromNow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:EventOccursAt", 13)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SecondsFromNow, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool AddEventHandler(FName EventName, FScriptDelegate& Handler)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:AddEventHandler", 25)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handler, FScriptDelegate, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool AddCriticalEventHandler(FName EventName, FScriptDelegate& Handler)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRigPlayer:AddCriticalEventHandler", 25)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handler, FScriptDelegate, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
    };


}
