#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRig.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameters.hpp>
#include <UE4SS_SDK/Script/TimeRig/ETimeRigInitializingBehavior.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ATriggerBase;
    class ULevelStreaming;
    class UPrimitiveComponent;
    class USceneComponent;
    class USceneRig;
    class USceneRigPlayer;
    class USceneRigProvider;
    class USceneRigStageContainer;

    // Super Size: 0x248
    // Size: 0x4B8 (unaligned: 0x4B8, alignment: 0x8)
    class RC_UE4SS_SDK_API ASceneRigActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x58]{}; // 0x248
        bool bAutoInitialize{}; // 0x2A0
        bool bAutoPlay{}; // 0x2A1
        uint8 padding_2[0x2]{}; // 0x2A2
        float StartTime{}; // 0x2A4
        uint8 padding_3[0x1]{}; // 0x2A8
        bool LoadStage{}; // 0x2A9
        bool bCreatePreviewActors{}; // 0x2AA
        uint8 padding_4[0x5]{}; // 0x2AB
        FKey DebugTriggerSceneRig{}; // 0x2B0
        bool LoopIndefinitely{}; // 0x2C8
        uint8 padding_5[0x7]{}; // 0x2C9
        USceneComponent* SceneComponent{}; // 0x2D0
        TArray<TWeakObjectPtr<ATriggerBase>> TriggerVolumes{}; // 0x2D8
        bool bIgnoreEndOverlapEventIfAlreadyPlaying{}; // 0x2E8
        uint8 padding_6[0x5F]{}; // 0x2E9
        USceneRig* SceneRig{}; // 0x348
        USceneRigProvider* SceneRigProvider{}; // 0x350
        TArray<FName> LookupAlias{}; // 0x358
        TWeakObjectPtr<USceneRigPlayer> SceneRigPlayer{}; // 0x368
        FSceneRigParameters SceneInterface{}; // 0x370
        FMulticastScriptDelegate OnSetPlaying{}; // 0x3F8
        FMulticastScriptDelegate OnPlaybackAlmostComplete{}; // 0x408
        USceneRigStageContainer* StageContainer{}; // 0x418
        uint8 padding_7[0x60]{}; // 0x420
        TArray<ULevelStreaming*> StreamedStages{}; // 0x480
        uint8 padding_8[0x28]{}; // 0x490

        // Functions.
        void TriggerEvent(FName EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:TriggerEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopRepeatedPlay(bool StopCurrentlyPlaying)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:StopRepeatedPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(StopCurrentlyPlaying, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopImmediate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:StopImmediate", 0)
            UE_CALL_FUNCTION()
        }
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:Stop", 0)
            UE_CALL_FUNCTION()
        }
        USceneRigPlayer* StartRepeatedPlay(float MinRepeatDelay, float MaxRepeatDelay, ETimeRigInitializingBehavior InitializingBehaviorType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:StartRepeatedPlay", 24)
            UE_COPY_PROPERTY_CUSTOM(MinRepeatDelay, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxRepeatDelay, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InitializingBehaviorType, ETimeRigInitializingBehavior, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneRigPlayer*, 0x10)
        }
        void ShowSkipUI(bool bShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:ShowSkipUI", 1)
            UE_COPY_PROPERTY_CUSTOM(bShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlaybackScale(float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:SetPlaybackScale", 4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Resume()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:Resume", 0)
            UE_CALL_FUNCTION()
        }
        bool PlayingOnRepeat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:PlayingOnRepeat", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        USceneRigPlayer* PlayImmediate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:PlayImmediate", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneRigPlayer*, 0x0)
        }
        USceneRigPlayer* Play(ETimeRigInitializingBehavior InitializingBehaviorType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:Play", 16)
            UE_COPY_PROPERTY_CUSTOM(InitializingBehaviorType, ETimeRigInitializingBehavior, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneRigPlayer*, 0x8)
        }
        void Pause()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:Pause", 0)
            UE_CALL_FUNCTION()
        }
        void OnSetPlaying__DelegateSignature(bool bPlaying)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:OnSetPlaying__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(bPlaying, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPlaybackAlmostComplete__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:OnPlaybackAlmostComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:OnEndOverlap", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnCurtainRaised()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:OnCurtainRaised", 0)
            UE_CALL_FUNCTION()
        }
        void OnBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:OnBeginOverlap", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        static bool IsSceneRigBeingSkipped(TSoftObjectPtr<USceneRig> SceneRig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:IsSceneRigBeingSkipped", 41)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigActor")
            UE_COPY_PROPERTY_CUSTOM(SceneRig, TSoftObjectPtr<USceneRig>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        bool IsPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:IsPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:IsActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        USceneRigPlayer* Initialize(ETimeRigInitializingBehavior InitializingBehaviorType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:Initialize", 16)
            UE_COPY_PROPERTY_CUSTOM(InitializingBehaviorType, ETimeRigInitializingBehavior, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneRigPlayer*, 0x8)
        }
        float GetTimeRemaining()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:GetTimeRemaining", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        USceneRigPlayer* GetSceneRigPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:GetSceneRigPlayer", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneRigPlayer*, 0x0)
        }
        USceneRig* GetSceneRig()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:GetSceneRig", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneRig*, 0x0)
        }
        float GetPlaybackScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:GetPlaybackScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        USceneRigPlayer* DebugTriggerPlay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:DebugTriggerPlay", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneRigPlayer*, 0x0)
        }
        void AssignSceneRig(USceneRig* InSceneRig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:AssignSceneRig", 8)
            UE_COPY_PROPERTY_CUSTOM(InSceneRig, USceneRig*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddStartHandler(FScriptDelegate& Handler)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:AddStartHandler", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handler, FScriptDelegate, 0x0)
        }
        void AddOnCleanupHandler(FScriptDelegate& Handler)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:AddOnCleanupHandler", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handler, FScriptDelegate, 0x0)
        }
        void AddFinishHandler(FScriptDelegate& Handler)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:AddFinishHandler", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handler, FScriptDelegate, 0x0)
        }
        void AddEventHandlerWithActor(FName EventName, FScriptDelegate Delegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:AddEventHandlerWithActor", 24)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x8)
            UE_CALL_FUNCTION()
        }
        void AddEventHandler(FName EventName, FScriptDelegate Delegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigActor:AddEventHandler", 24)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
