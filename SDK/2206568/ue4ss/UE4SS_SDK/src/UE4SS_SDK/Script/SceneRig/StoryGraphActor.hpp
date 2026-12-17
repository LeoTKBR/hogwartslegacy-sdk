#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ATriggerBase;
    class UPrimitiveComponent;
    class USceneComponent;
    class USceneRigPlayer;
    class USceneRigStageParameterBlock;
    class UStoryNodeState_Custom;
    class UStoryNode_Custom;
    class UTimeRig_StoryGraph;

    // Super Size: 0x248
    // Size: 0x538 (unaligned: 0x538, alignment: 0x8)
    class RC_UE4SS_SDK_API AStoryGraphActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x248
        USceneComponent* SceneComponent{}; // 0x258
        FKey DebugTriggerKey{}; // 0x260
        FName DebugTriggerEventName{}; // 0x278
        TArray<TWeakObjectPtr<ATriggerBase>> TriggerVolumes{}; // 0x280
        uint8 padding_2[0x58]{}; // 0x290
        UTimeRig_StoryGraph* StoryGraph{}; // 0x2E8
        bool bHoldCurtainUntilPlay{}; // 0x2F0
        uint8 padding_3[0x7]{}; // 0x2F1
        TArray<FName> LookupAlias{}; // 0x2F8
        USceneRigStageParameterBlock* ParameterBlock{}; // 0x308
        bool bAllowTimeRigsToBeSkipped{}; // 0x310
        uint8 padding_4[0xF]{}; // 0x311
        TMap<UStoryNode_Custom*, UStoryNodeState_Custom*> CustomNodeStates{}; // 0x320
        uint8 padding_5[0x198]{}; // 0x370
        USceneRigPlayer* AmbientPlayer{}; // 0x508
        uint8 padding_6[0x28]{}; // 0x510

        // Functions.
        bool TriggerEventOnActiveSceneRigs(FName Event)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.StoryGraphActor:TriggerEventOnActiveSceneRigs", 9)
            UE_COPY_PROPERTY_CUSTOM(Event, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool TriggerEvent(FName Event, FName EventSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.StoryGraphActor:TriggerEvent", 17)
            UE_COPY_PROPERTY_CUSTOM(Event, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventSource, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool TriggerAnyEvent(FName& OutEventTriggered, FName EventSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.StoryGraphActor:TriggerAnyEvent", 17)
            UE_COPY_PROPERTY_CUSTOM(EventSource, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEventTriggered, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool SetBoolParameter(FName ParameterName, bool bBoolToSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.StoryGraphActor:SetBoolParameter", 10)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bBoolToSet, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void SetAllowTimeRigsToBeSkipped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.StoryGraphActor:SetAllowTimeRigsToBeSkipped", 0)
            UE_CALL_FUNCTION()
        }
        bool SetActorParameter(FName ParameterName, AActor* ActorToSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.StoryGraphActor:SetActorParameter", 17)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorToSet, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void OnEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.StoryGraphActor:OnEndOverlap", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnCurtainRaised()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.StoryGraphActor:OnCurtainRaised", 0)
            UE_CALL_FUNCTION()
        }
        void OnBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.StoryGraphActor:OnBeginOverlap", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        bool HandleEvent(FName Event, FScriptDelegate Handler)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.StoryGraphActor:HandleEvent", 25)
            UE_COPY_PROPERTY_CUSTOM(Event, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Handler, FScriptDelegate, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
    };


}
