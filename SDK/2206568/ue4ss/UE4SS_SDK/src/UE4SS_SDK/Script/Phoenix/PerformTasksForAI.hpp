#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPerformTaskContainerType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class APerformTasksForAI;
    class UAblAbility;
    class UAvaAudioDialogueEvent;
    class UBoxComponent;
    class UObject;
    class UPrimitiveComponent;
    class USceneComponent;
    class UScheduledEntity;
    class USpellToolRecord;
    class USphereComponent;
    class UTextRenderComponent;

    // Super Size: 0x248
    // Size: 0x530 (unaligned: 0x530, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) APerformTasksForAI : public WSDK::AActor
    {
    public:
        // Properties.
        FDbSingleColumnInfo NPCKey{}; // 0x248
        FText Description{}; // 0x2D0
        EPerformTaskContainerType PerformTaskContainerType{}; // 0x2E8
        uint8 padding_1[0x7]{}; // 0x2E9
        FString LevelOwnerName{}; // 0x2F0
        TArray<FAIPerformTaskContainer> TasksToBePerformedContainer{}; // 0x300
        bool bStartOff{}; // 0x310
        bool bAutoActivate{}; // 0x311
        bool bAlwaysActive{}; // 0x312
        bool bCanActivateAgainWhenUnfinished{}; // 0x313
        bool bLumosOn{}; // 0x314
        uint8 padding_2[0x3]{}; // 0x315
        TSubclassOf<UAblAbility> ApparateInAblAbility{}; // 0x318
        TSubclassOf<UAblAbility> ApparateOutAblAbility{}; // 0x320
        TSubclassOf<UAblAbility> JumpDownAbilityPtr{}; // 0x328
        FDbSingleColumnInfo m_missionID{}; // 0x330
        int32 MissionUID{}; // 0x3B8
        bool ResetGoal{}; // 0x3BC
        bool bReleaseOnCompletion{}; // 0x3BD
        uint8 padding_3[0x2]{}; // 0x3BE
        FDialogueConversationReference ClearedDialogueReference{}; // 0x3C0
        UAvaAudioDialogueEvent* ClearedDialogueEvent{}; // 0x3D0
        float clearedAudioDelay{}; // 0x3D8
        uint8 padding_4[0x4]{}; // 0x3DC
        APerformTasksForAI* NextTask{}; // 0x3E0
        TArray<AActor*> OffTargets{}; // 0x3E8
        USceneComponent* Scene{}; // 0x3F8
        UBoxComponent* Trigger{}; // 0x400
        USphereComponent* SphereTrigger{}; // 0x408
        UTextRenderComponent* TextRenderer{}; // 0x410
        float FirstDelay{}; // 0x418
        uint8 padding_5[0x4]{}; // 0x41C
        FMulticastScriptDelegate OnPerformTriggerTaskCompleteBP{}; // 0x420
        FMulticastScriptDelegate OnWholePerformTaskTriggerStart{}; // 0x430
        FMulticastScriptDelegate OnWholePerformTaskTriggerComplete{}; // 0x440
        bool bShowAxisInGame{}; // 0x450
        uint8 padding_6[0x7]{}; // 0x451
        TArray<USpellToolRecord*> SpellToolRecords{}; // 0x458
        uint8 padding_7[0xC8]{}; // 0x468

        // Functions.
        void SwitchOnBPImplementation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerformTasksForAI:SwitchOnBPImplementation", 0)
            UE_CALL_FUNCTION()
        }
        void SetScheduledEntity(UScheduledEntity* InAI_ScheduledEntity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerformTasksForAI:SetScheduledEntity", 8)
            UE_COPY_PROPERTY_CUSTOM(InAI_ScheduledEntity, UScheduledEntity*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerformTasksForAI:OnOverlapBegin", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void OnFleshLoadComplete(AActor* FleshActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerformTasksForAI:OnFleshLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(FleshActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HardExecuteStartPerformTasksForAI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerformTasksForAI:HardExecuteStartPerformTasksForAI", 0)
            UE_CALL_FUNCTION()
        }
        FAIPerformTaskContainer GetTaskAtIndex(int32 TaskIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerformTasksForAI:GetTaskAtIndex", 80)
            UE_COPY_PROPERTY_CUSTOM(TaskIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FAIPerformTaskContainer, 0x10)
        }
        UScheduledEntity* GetScheduledEntity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerformTasksForAI:GetScheduledEntity", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UScheduledEntity*, 0x0)
        }
        void ForceFinishCurrentTask()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerformTasksForAI:ForceFinishCurrentTask", 0)
            UE_CALL_FUNCTION()
        }
        void FinishPerformTaskTriggerBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerformTasksForAI:FinishPerformTaskTriggerBP", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteStartPerformTasksForAI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerformTasksForAI:ExecuteStartPerformTasksForAI", 0)
            UE_CALL_FUNCTION()
        }
        void ClearScheduledEntity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerformTasksForAI:ClearScheduledEntity", 0)
            UE_CALL_FUNCTION()
        }
        void CleanUpAndStartNextPerformTask(UScheduledEntity* ScheduledEntity, int32 ActivityTypeBits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerformTasksForAI:CleanUpAndStartNextPerformTask", 12)
            UE_COPY_PROPERTY_CUSTOM(ScheduledEntity, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActivityTypeBits, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void CallSwitchOnBP(UObject* InTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerformTasksForAI:CallSwitchOnBP", 8)
            UE_COPY_PROPERTY_CUSTOM(InTarget, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CallSwitchOffBP(UObject* InTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerformTasksForAI:CallSwitchOffBP", 8)
            UE_COPY_PROPERTY_CUSTOM(InTarget, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
