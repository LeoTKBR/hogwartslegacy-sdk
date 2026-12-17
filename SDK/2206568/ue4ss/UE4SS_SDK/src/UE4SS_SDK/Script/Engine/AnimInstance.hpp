#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyEvent.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyQueue.hpp>
#include <UE4SS_SDK/Script/Engine/EAnimCurveType.hpp>
#include <UE4SS_SDK/Script/Engine/EMontagePlayReturnType.hpp>
#include <UE4SS_SDK/Script/Engine/ERootMotionMode.hpp>
#include <UE4SS_SDK/Script/Engine/ETeleportType.hpp>
#include <UE4SS_SDK/Script/Engine/MarkerSyncAnimPosition.hpp>
#include <UE4SS_SDK/Script/Engine/PoseSnapshot.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class APawn;
    class UAnimInstance;
    class UAnimMontage;
    class UAnimSequenceBase;
    class USkeletalMeshComponent;
    class USkeleton;

    // Super Size: 0x28
    // Size: 0x2C0 (unaligned: 0x2B8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UAnimInstance : public RC::Unreal::UObject
    {
    public:
        // Properties.
        USkeleton* CurrentSkeleton{}; // 0x28
        TEnumAsByte<ERootMotionMode::Type> RootMotionMode{}; // 0x30
        uint8 bUseMultiThreadedAnimationUpdate : 1{}; // 0x31 (0x1)
        uint8 bUsingCopyPoseFromMesh : 1{}; // 0x31 (0x2)
        uint8 padding_1 : 1{}; // 0x31 (0x4)
        uint8 padding_2 : 1{}; // 0x31 (0x8)
        uint8 bReceiveNotifiesFromLinkedInstances : 1{}; // 0x31 (0x10)
        uint8 bPropagateNotifiesToLinkedInstances : 1{}; // 0x31 (0x20)
        uint8 bQueueMontageEvents : 1{}; // 0x31 (0x40)
        uint8 padding_3 : 1{}; // 0x31 (0x80)
        uint8 padding_4[0x6]{}; // 0x32
        FMulticastScriptDelegate OnMontageBlendingOut{}; // 0x38
        FMulticastScriptDelegate OnMontageStarted{}; // 0x48
        FMulticastScriptDelegate OnMontageEnded{}; // 0x58
        FMulticastScriptDelegate OnAllMontageInstancesEnded{}; // 0x68
        uint8 padding_5[0x88]{}; // 0x78
        FAnimNotifyQueue NotifyQueue{}; // 0x100
        TArray<FAnimNotifyEvent> ActiveAnimNotifyState{}; // 0x170
        uint8 padding_6[0x138]{}; // 0x180

        // Functions.
        void UnlockAIResources(bool bUnlockMovement, bool UnlockAILogic)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:UnlockAIResources", 2)
            UE_COPY_PROPERTY_CUSTOM(bUnlockMovement, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UnlockAILogic, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void UnlinkAnimClassLayers(TSubclassOf<UAnimInstance> InClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:UnlinkAnimClassLayers", 8)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<UAnimInstance>, 0x0)
            UE_CALL_FUNCTION()
        }
        APawn* TryGetPawnOwner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:TryGetPawnOwner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x0)
        }
        void StopSlotAnimation(float InBlendOutTime, FName SlotNodeName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:StopSlotAnimation", 12)
            UE_COPY_PROPERTY_CUSTOM(InBlendOutTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotNodeName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void SnapshotPose(FPoseSnapshot& Snapshot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:SnapshotPose", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Snapshot, FPoseSnapshot, 0x0)
        }
        void SetRootMotionMode(TEnumAsByte<ERootMotionMode::Type> Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:SetRootMotionMode", 1)
            UE_COPY_PROPERTY_CUSTOM(Value, TEnumAsByte<ERootMotionMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetReceiveNotifiesFromLinkedInstances(bool bSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:SetReceiveNotifiesFromLinkedInstances", 1)
            UE_COPY_PROPERTY_CUSTOM(bSet, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPropagateNotifiesToLinkedInstances(bool bSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:SetPropagateNotifiesToLinkedInstances", 1)
            UE_COPY_PROPERTY_CUSTOM(bSet, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMorphTarget(FName MorphTargetName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:SetMorphTarget", 12)
            UE_COPY_PROPERTY_CUSTOM(MorphTargetName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SavePoseSnapshot(FName SnapshotName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:SavePoseSnapshot", 8)
            UE_COPY_PROPERTY_CUSTOM(SnapshotName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetDynamics(ETeleportType InTeleportType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:ResetDynamics", 1)
            UE_COPY_PROPERTY_CUSTOM(InTeleportType, ETeleportType, 0x0)
            UE_CALL_FUNCTION()
        }
        UAnimMontage* PlaySlotAnimationAsDynamicMontage(UAnimSequenceBase* Asset, FName SlotNodeName, float BlendInTime, float BlendOutTime, float InPlayRate, int32 LoopCount, float BlendOutTriggerTime, float InTimeToStartMontageAt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:PlaySlotAnimationAsDynamicMontage", 48)
            UE_COPY_PROPERTY_CUSTOM(Asset, UAnimSequenceBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotNodeName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BlendInTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(BlendOutTime, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InPlayRate, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(LoopCount, int32, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(BlendOutTriggerTime, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InTimeToStartMontageAt, float, 0x24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimMontage*, 0x28)
        }
        float PlaySlotAnimation(UAnimSequenceBase* Asset, FName SlotNodeName, float BlendInTime, float BlendOutTime, float InPlayRate, int32 LoopCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:PlaySlotAnimation", 36)
            UE_COPY_PROPERTY_CUSTOM(Asset, UAnimSequenceBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotNodeName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BlendInTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(BlendOutTime, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InPlayRate, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(LoopCount, int32, 0x1C)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x20)
        }
        void Montage_StopGroupByName(float InBlendOutTime, FName GroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_StopGroupByName", 12)
            UE_COPY_PROPERTY_CUSTOM(InBlendOutTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GroupName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void Montage_Stop(float InBlendOutTime, UAnimMontage* Montage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_Stop", 16)
            UE_COPY_PROPERTY_CUSTOM(InBlendOutTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x8)
            UE_CALL_FUNCTION()
        }
        void Montage_SetPosition(UAnimMontage* Montage, float NewPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_SetPosition", 12)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewPosition, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void Montage_SetPlayRate(UAnimMontage* Montage, float NewPlayRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_SetPlayRate", 12)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewPlayRate, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void Montage_SetNextSection(FName SectionNameToChange, FName NextSection, UAnimMontage* Montage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_SetNextSection", 24)
            UE_COPY_PROPERTY_CUSTOM(SectionNameToChange, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NextSection, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void Montage_Resume(UAnimMontage* Montage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_Resume", 8)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_CALL_FUNCTION()
        }
        float Montage_Play(UAnimMontage* MontageToPlay, float InPlayRate, EMontagePlayReturnType ReturnValueType, float InTimeToStartMontageAt, bool bStopAllMontages)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_Play", 28)
            UE_COPY_PROPERTY_CUSTOM(MontageToPlay, UAnimMontage*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPlayRate, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ReturnValueType, EMontagePlayReturnType, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InTimeToStartMontageAt, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bStopAllMontages, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        void Montage_Pause(UAnimMontage* Montage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_Pause", 8)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Montage_JumpToSectionsEnd(FName SectionName, UAnimMontage* Montage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_JumpToSectionsEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(SectionName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x8)
            UE_CALL_FUNCTION()
        }
        void Montage_JumpToSection(FName SectionName, UAnimMontage* Montage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_JumpToSection", 16)
            UE_COPY_PROPERTY_CUSTOM(SectionName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool Montage_IsPlaying(UAnimMontage* Montage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_IsPlaying", 9)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool Montage_IsActive(UAnimMontage* Montage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_IsActive", 9)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        float Montage_GetPosition(UAnimMontage* Montage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_GetPosition", 12)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float Montage_GetPlayRate(UAnimMontage* Montage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_GetPlayRate", 12)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        bool Montage_GetIsStopped(UAnimMontage* Montage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_GetIsStopped", 9)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        FName Montage_GetCurrentSection(UAnimMontage* Montage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_GetCurrentSection", 16)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        float Montage_GetBlendTime(UAnimMontage* Montage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:Montage_GetBlendTime", 12)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        void LockAIResources(bool bLockMovement, bool LockAILogic)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:LockAIResources", 2)
            UE_COPY_PROPERTY_CUSTOM(bLockMovement, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LockAILogic, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void LinkAnimGraphByTag(FName InTag, TSubclassOf<UAnimInstance> InClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:LinkAnimGraphByTag", 16)
            UE_COPY_PROPERTY_CUSTOM(InTag, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<UAnimInstance>, 0x8)
            UE_CALL_FUNCTION()
        }
        void LinkAnimClassLayers(TSubclassOf<UAnimInstance> InClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:LinkAnimClassLayers", 8)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<UAnimInstance>, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsSyncGroupBetweenMarkers(FName InSyncGroupName, FName PreviousMarker, FName NextMarker, bool bRespectMarkerOrder)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:IsSyncGroupBetweenMarkers", 26)
            UE_COPY_PROPERTY_CUSTOM(InSyncGroupName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PreviousMarker, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(NextMarker, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bRespectMarkerOrder, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        bool IsPlayingSlotAnimation(UAnimSequenceBase* Asset, FName SlotNodeName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:IsPlayingSlotAnimation", 17)
            UE_COPY_PROPERTY_CUSTOM(Asset, UAnimSequenceBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotNodeName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsAnyMontagePlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:IsAnyMontagePlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasMarkerBeenHitThisFrame(FName SyncGroup, FName MarkerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:HasMarkerBeenHitThisFrame", 17)
            UE_COPY_PROPERTY_CUSTOM(SyncGroup, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MarkerName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool GetTimeToClosestMarker(FName SyncGroup, FName MarkerName, float& OutMarkerTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetTimeToClosestMarker", 21)
            UE_COPY_PROPERTY_CUSTOM(SyncGroup, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MarkerName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMarkerTime, float, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        FMarkerSyncAnimPosition GetSyncGroupPosition(FName InSyncGroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetSyncGroupPosition", 28)
            UE_COPY_PROPERTY_CUSTOM(InSyncGroupName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMarkerSyncAnimPosition, 0x8)
        }
        float GetRelevantAnimTimeRemainingFraction(int32 MachineIndex, int32 StateIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetRelevantAnimTimeRemainingFraction", 12)
            UE_COPY_PROPERTY_CUSTOM(MachineIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StateIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetRelevantAnimTimeRemaining(int32 MachineIndex, int32 StateIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetRelevantAnimTimeRemaining", 12)
            UE_COPY_PROPERTY_CUSTOM(MachineIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StateIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetRelevantAnimTimeFraction(int32 MachineIndex, int32 StateIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetRelevantAnimTimeFraction", 12)
            UE_COPY_PROPERTY_CUSTOM(MachineIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StateIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetRelevantAnimTime(int32 MachineIndex, int32 StateIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetRelevantAnimTime", 12)
            UE_COPY_PROPERTY_CUSTOM(MachineIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StateIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetRelevantAnimLength(int32 MachineIndex, int32 StateIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetRelevantAnimLength", 12)
            UE_COPY_PROPERTY_CUSTOM(MachineIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StateIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        bool GetReceiveNotifiesFromLinkedInstances()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetReceiveNotifiesFromLinkedInstances", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetPropagateNotifiesToLinkedInstances()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetPropagateNotifiesToLinkedInstances", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        USkeletalMeshComponent* GetOwningComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetOwningComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USkeletalMeshComponent*, 0x0)
        }
        AActor* GetOwningActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetOwningActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        void GetLinkedAnimLayerInstancesByGroup(FName InGroup, TArray<UAnimInstance*>& OutLinkedInstances)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetLinkedAnimLayerInstancesByGroup", 24)
            UE_COPY_PROPERTY_CUSTOM(InGroup, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLinkedInstances, TArray<UAnimInstance*>, 0x8)
        }
        UAnimInstance* GetLinkedAnimLayerInstanceByGroupAndClass(FName InGroup, TSubclassOf<UAnimInstance> InClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetLinkedAnimLayerInstanceByGroupAndClass", 24)
            UE_COPY_PROPERTY_CUSTOM(InGroup, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<UAnimInstance>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimInstance*, 0x10)
        }
        UAnimInstance* GetLinkedAnimLayerInstanceByGroup(FName InGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetLinkedAnimLayerInstanceByGroup", 16)
            UE_COPY_PROPERTY_CUSTOM(InGroup, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimInstance*, 0x8)
        }
        UAnimInstance* GetLinkedAnimLayerInstanceByClass(TSubclassOf<UAnimInstance> InClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetLinkedAnimLayerInstanceByClass", 16)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<UAnimInstance>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimInstance*, 0x8)
        }
        void GetLinkedAnimGraphInstancesByTag(FName InTag, TArray<UAnimInstance*>& OutLinkedInstances)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetLinkedAnimGraphInstancesByTag", 24)
            UE_COPY_PROPERTY_CUSTOM(InTag, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLinkedInstances, TArray<UAnimInstance*>, 0x8)
        }
        UAnimInstance* GetLinkedAnimGraphInstanceByTag(FName InTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetLinkedAnimGraphInstanceByTag", 16)
            UE_COPY_PROPERTY_CUSTOM(InTag, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimInstance*, 0x8)
        }
        float GetInstanceTransitionTimeElapsedFraction(int32 MachineIndex, int32 TransitionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetInstanceTransitionTimeElapsedFraction", 12)
            UE_COPY_PROPERTY_CUSTOM(MachineIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TransitionIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetInstanceTransitionTimeElapsed(int32 MachineIndex, int32 TransitionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetInstanceTransitionTimeElapsed", 12)
            UE_COPY_PROPERTY_CUSTOM(MachineIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TransitionIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetInstanceTransitionCrossfadeDuration(int32 MachineIndex, int32 TransitionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetInstanceTransitionCrossfadeDuration", 12)
            UE_COPY_PROPERTY_CUSTOM(MachineIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TransitionIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetInstanceStateWeight(int32 MachineIndex, int32 StateIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetInstanceStateWeight", 12)
            UE_COPY_PROPERTY_CUSTOM(MachineIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StateIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetInstanceMachineWeight(int32 MachineIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetInstanceMachineWeight", 8)
            UE_COPY_PROPERTY_CUSTOM(MachineIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        float GetInstanceCurrentStateElapsedTime(int32 MachineIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetInstanceCurrentStateElapsedTime", 8)
            UE_COPY_PROPERTY_CUSTOM(MachineIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        float GetInstanceAssetPlayerTimeFromEndFraction(int32 AssetPlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetInstanceAssetPlayerTimeFromEndFraction", 8)
            UE_COPY_PROPERTY_CUSTOM(AssetPlayerIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        float GetInstanceAssetPlayerTimeFromEnd(int32 AssetPlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetInstanceAssetPlayerTimeFromEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(AssetPlayerIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        float GetInstanceAssetPlayerTimeFraction(int32 AssetPlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetInstanceAssetPlayerTimeFraction", 8)
            UE_COPY_PROPERTY_CUSTOM(AssetPlayerIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        float GetInstanceAssetPlayerTime(int32 AssetPlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetInstanceAssetPlayerTime", 8)
            UE_COPY_PROPERTY_CUSTOM(AssetPlayerIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        float GetInstanceAssetPlayerLength(int32 AssetPlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetInstanceAssetPlayerLength", 8)
            UE_COPY_PROPERTY_CUSTOM(AssetPlayerIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        float GetCurveValue(FName CurveName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetCurveValue", 12)
            UE_COPY_PROPERTY_CUSTOM(CurveName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        FName GetCurrentStateName(int32 MachineIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetCurrentStateName", 12)
            UE_COPY_PROPERTY_CUSTOM(MachineIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        UAnimMontage* GetCurrentActiveMontage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetCurrentActiveMontage", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimMontage*, 0x0)
        }
        void GetAllCurveNames(TArray<FName>& OutNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetAllCurveNames", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNames, TArray<FName>, 0x0)
        }
        void GetActiveCurveNames(EAnimCurveType CurveType, TArray<FName>& OutNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:GetActiveCurveNames", 24)
            UE_COPY_PROPERTY_CUSTOM(CurveType, EAnimCurveType, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNames, TArray<FName>, 0x8)
        }
        void ClearMorphTargets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:ClearMorphTargets", 0)
            UE_CALL_FUNCTION()
        }
        float CalculateDirection(FVector& Velocity, FRotator& BaseRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:CalculateDirection", 28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Velocity, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(BaseRotation, FRotator, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        void BlueprintUpdateAnimation(float DeltaTimeX)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:BlueprintUpdateAnimation", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTimeX, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void BlueprintPostEvaluateAnimation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:BlueprintPostEvaluateAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintLinkedAnimationLayersInitialized()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:BlueprintLinkedAnimationLayersInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintInitializeAnimation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:BlueprintInitializeAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintBeginPlay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimInstance:BlueprintBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
