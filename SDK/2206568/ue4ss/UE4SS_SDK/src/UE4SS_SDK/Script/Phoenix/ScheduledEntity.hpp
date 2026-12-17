#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EForcedShutDownMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/EForcedShutDownPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESEAllowBTShutdownPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESEPrecacheFleshPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESchedulingPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStationExitCallBack.hpp>
#include <UE4SS_SDK/Script/Phoenix/E_Goal.hpp>
#include <UE4SS_SDK/Script/Phoenix/GoalStatus.hpp>
#include <UE4SS_SDK/Script/Phoenix/ScheduleEntry.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AAntiSocialAAIController;
    class ABase_Character;
    class AFlyingBroom;
    class APawn;
    class ASocialNavigatorController;
    class ASocialReasoning;
    class ASocialSplineController;
    class AStation;
    class UAblAbility;
    class UFlyingBroomPhysics;
    class UObject;
    class UPathComponent;
    class UScheduledEntity;
    class UStationComponent;

    // Super Size: 0x28
    // Size: 0x1150 (unaligned: 0x1150, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UScheduledEntity : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x228]{}; // 0x28
        FMulticastScriptDelegate OnFleshLoadComplete{}; // 0x250
        uint8 padding_2[0x80]{}; // 0x260
        FMulticastScriptDelegate OnPerformCustomAction_NoLocation{}; // 0x2E0
        FMulticastScriptDelegate OnPerformTaskComplete{}; // 0x2F0
        FMulticastScriptDelegate OnMoveToLocationComplete{}; // 0x300
        FMulticastScriptDelegate OnWaitForPlayerComplete{}; // 0x310
        FMulticastScriptDelegate OnMoveToStationComplete{}; // 0x320
        FMulticastScriptDelegate OnPerformTaskStationUseStart{}; // 0x330
        FMulticastScriptDelegate OnPerformTaskStationUseFinish{}; // 0x340
        FMulticastScriptDelegate OnPerformTaskStationFinishUseAfterGivenTime{}; // 0x350
        FMulticastScriptDelegate OnInteractionWithStationComplete{}; // 0x360
        FMulticastScriptDelegate OnStationInteractionExitComplete{}; // 0x370
        uint8 padding_3[0x250]{}; // 0x380
        AActor* FollowCamActor{}; // 0x5D0
        uint8 padding_4[0x10]{}; // 0x5D8
        ASocialNavigatorController* NavPathController{}; // 0x5E8
        ASocialSplineController* SplinePathController{}; // 0x5F0
        AAntiSocialAAIController* DefaultController{}; // 0x5F8
        uint8 padding_5[0x10]{}; // 0x600
        ASocialReasoning* ScheduledEntitySocialReasoning{}; // 0x610
        uint8 padding_6[0x9E0]{}; // 0x618
        UPathComponent* PathComponent_PT{}; // 0xFF8
        UStationComponent* StationComponent_MTS{}; // 0x1000
        uint8 padding_7[0x148]{}; // 0x1008

        // Functions.
        void WaitForPlayerComplete__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:WaitForPlayerComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void StationInteractionExitComplete__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:StationInteractionExitComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        bool StartSchedulingOverride(bool InValue, ESchedulingPriority InPriority, UObject* InProvider, bool bInProdcessValue, bool bInForceExit, bool bInProcessSchedule)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:StartSchedulingOverride", 20)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, ESchedulingPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(InProvider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInProdcessValue, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bInForceExit, bool, 0x11)
            UE_COPY_PROPERTY_CUSTOM(bInProcessSchedule, bool, 0x12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x13)
        }
        void StartPrecachingFlesh(ESEPrecacheFleshPriority InPriority, UObject* InCaller, float InPrecacheDistance, bool bInAutoFleshLock, EForcedShutDownMode InForcedShutdown, EForcedShutDownPriority InForcedShutdownPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:StartPrecachingFlesh", 23)
            UE_COPY_PROPERTY_CUSTOM(InPriority, ESEPrecacheFleshPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InPrecacheDistance, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bInAutoFleshLock, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InForcedShutdown, EForcedShutDownMode, 0x15)
            UE_COPY_PROPERTY_CUSTOM(InForcedShutdownPriority, EForcedShutDownPriority, 0x16)
            UE_CALL_FUNCTION()
        }
        bool SetFlesh(ABase_Character* InFlesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:SetFlesh", 9)
            UE_COPY_PROPERTY_CUSTOM(InFlesh, ABase_Character*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void SetCurrentActorToAggro(FName InRequiredTeam, bool bEnableCombat)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:SetCurrentActorToAggro", 9)
            UE_COPY_PROPERTY_CUSTOM(InRequiredTeam, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnableCombat, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCompanionHighLOD(bool bHighLOD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:SetCompanionHighLOD", 1)
            UE_COPY_PROPERTY_CUSTOM(bHighLOD, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RequestHighLOD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:RequestHighLOD", 0)
            UE_CALL_FUNCTION()
        }
        void PerformTaskStationUseStart__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTaskStationUseStart__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PerformTaskStationUseFinish__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTaskStationUseFinish__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PerformTaskStationFinishUseAfterGiventTime__DelegateSignature(float InFinishTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTaskStationFinishUseAfterGiventTime__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(InFinishTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void PerformTaskComplete__DelegateSignature(UScheduledEntity* ScheduledEntity, int32 ActivityTypeBits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTaskComplete__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(ScheduledEntity, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActivityTypeBits, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void PerformTask_WaitForTime(float InTime, FString& InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_WaitForTime", 24)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InLocation, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        bool PerformTask_WaitForPlayerIsComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_WaitForPlayerIsComplete", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void PerformTask_WaitForPlayer(float InDistance, bool InbOrientTowardsPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_WaitForPlayer", 5)
            UE_COPY_PROPERTY_CUSTOM(InDistance, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InbOrientTowardsPlayer, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        bool PerformTask_TeleportToTransform(FTransform& InTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_TeleportToTransform", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        bool PerformTask_TeleportToStation(AStation* InStation, bool bInInteract, FString& InSocialAction, int32 InConnectionIndex, float InStationDurationOverride, bool InSkipValidation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_TeleportToStation", 42)
            UE_COPY_PROPERTY_CUSTOM(InStation, AStation*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInInteract, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InSocialAction, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InConnectionIndex, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InStationDurationOverride, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(InSkipValidation, bool, 0x28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x29)
        }
        bool PerformTask_TeleportToLocation(FVector& InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_TeleportToLocation", 13)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        void PerformTask_StopLumosOnNPC(bool bSuccess, bool bTimeout)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_StopLumosOnNPC", 2)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bTimeout, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void PerformTask_StartLumosOnNPC(float Timeout, int32 InSpellLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_StartLumosOnNPC", 8)
            UE_COPY_PROPERTY_CUSTOM(Timeout, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSpellLevel, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void PerformTask_StartCustomTask_NoLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_StartCustomTask_NoLocation", 0)
            UE_CALL_FUNCTION()
        }
        void PerformTask_ReparoFinished(uint8 InAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_ReparoFinished", 1)
            UE_COPY_PROPERTY_CUSTOM(InAction, uint8, 0x0)
            UE_CALL_FUNCTION()
        }
        void PerformTask_RemoveActivePerformTask()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_RemoveActivePerformTask", 0)
            UE_CALL_FUNCTION()
        }
        bool PerformTask_PlaceAtTransform(FTransform& InTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_PlaceAtTransform", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        bool PerformTask_PlaceAtLocation(FVector& InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_PlaceAtLocation", 13)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool PerformTask_MoveToStation(AStation* InStation, FName InActionName, bool bInInteract, float InForceSpeed, int32 InConnectionIndex, float InStationDurationOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_MoveToStation", 33)
            UE_COPY_PROPERTY_CUSTOM(InStation, AStation*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InActionName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInInteract, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InForceSpeed, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InConnectionIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InStationDurationOverride, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        void PerformTask_MoveToLocation(FVector& InLocation, float InForceSpeed, float InClearanceDistance, bool InBTriggerNextActivity, float InRadius, UPathComponent* InPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_MoveToLocation", 40)
            UE_COPY_PROPERTY_CUSTOM(InForceSpeed, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InClearanceDistance, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InBTriggerNextActivity, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InRadius, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InPath, UPathComponent*, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x0)
        }
        AFlyingBroom* PerformTask_MountBroomWithFlightData(TSubclassOf<AFlyingBroom> FlyingBroomClass, UFlyingBroomPhysics* StudentFlightData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_MountBroomWithFlightData", 24)
            UE_COPY_PROPERTY_CUSTOM(FlyingBroomClass, TSubclassOf<AFlyingBroom>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StudentFlightData, UFlyingBroomPhysics*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AFlyingBroom*, 0x10)
        }
        AFlyingBroom* PerformTask_MountBroom(TSubclassOf<AFlyingBroom> FlyingBroomClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_MountBroom", 16)
            UE_COPY_PROPERTY_CUSTOM(FlyingBroomClass, TSubclassOf<AFlyingBroom>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AFlyingBroom*, 0x8)
        }
        void PerformTask_FollowActor(AActor* InFollowActor, float InForceSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_FollowActor", 12)
            UE_COPY_PROPERTY_CUSTOM(InFollowActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InForceSpeed, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void PerformTask_FinishCustomTask_NoLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_FinishCustomTask_NoLocation", 0)
            UE_CALL_FUNCTION()
        }
        void PerformTask_DismountBroom()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_DismountBroom", 0)
            UE_CALL_FUNCTION()
        }
        void PerformTask_CustomSpellFinished(uint8 InAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_CustomSpellFinished", 1)
            UE_COPY_PROPERTY_CUSTOM(InAction, uint8, 0x0)
            UE_CALL_FUNCTION()
        }
        void PerformTask_CastReparo(AActor* TargetPtr, float Timeout)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_CastReparo", 12)
            UE_COPY_PROPERTY_CUSTOM(TargetPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Timeout, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void PerformTask_CastCustomSpell(AActor* TargetPtr, float Timeout)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_CastCustomSpell", 12)
            UE_COPY_PROPERTY_CUSTOM(TargetPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Timeout, float, 0x8)
            UE_CALL_FUNCTION()
        }
        bool PerformTask_ApparateOutActivity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_ApparateOutActivity", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool PerformTask_ApparateOut(TSubclassOf<UAblAbility> InAblAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_ApparateOut", 9)
            UE_COPY_PROPERTY_CUSTOM(InAblAbility, TSubclassOf<UAblAbility>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool PerformTask_ApparateIn(TSubclassOf<UAblAbility> InAblAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_ApparateIn", 9)
            UE_COPY_PROPERTY_CUSTOM(InAblAbility, TSubclassOf<UAblAbility>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void PerformTask_ApparateFinishedActivity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_ApparateFinishedActivity", 0)
            UE_CALL_FUNCTION()
        }
        void PerformTask_ApparateFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformTask_ApparateFinished", 0)
            UE_CALL_FUNCTION()
        }
        void PerformCustomAction_NoLocation__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PerformCustomAction_NoLocation__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PawnOverlapBegin(AActor* InSelf, AActor* InOther)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:PawnOverlapBegin", 16)
            UE_COPY_PROPERTY_CUSTOM(InSelf, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InOther, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void Pause(bool bInPause)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:Pause", 1)
            UE_COPY_PROPERTY_CUSTOM(bInPause, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoveToStationComplete__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:MoveToStationComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void MoveToLocationComplete__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:MoveToLocationComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        bool IsWorldEventReleasedHobo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:IsWorldEventReleasedHobo", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsWorldEventHobo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:IsWorldEventHobo", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsWaitingForStation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:IsWaitingForStation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStudent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:IsStudent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSplineHobo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:IsSplineHobo", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSeatFillerHobo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:IsSeatFillerHobo", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSceneRigHobo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:IsSceneRigHobo", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInTransit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:IsInTransit", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInPlayerInteraction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:IsInPlayerInteraction", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsHobo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:IsHobo", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsGhost()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:IsGhost", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsGeneralHobo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:IsGeneralHobo", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:IsEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InteractWithStationComplete__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:InteractWithStationComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void GetUpcomingActivity(bool& ActivityIsValid, FScheduleEntry& UpcomingActivity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:GetUpcomingActivity", 256)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActivityIsValid, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(UpcomingActivity, FScheduleEntry, 0x8)
        }
        ASocialReasoning* GetSocialReasoning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:GetSocialReasoning", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASocialReasoning*, 0x0)
        }
        void GetMinutesToUpcomingActivity(bool& ActivityIsValid, int32& MinutesToUpcomingActivity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:GetMinutesToUpcomingActivity", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActivityIsValid, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MinutesToUpcomingActivity, int32, 0x4)
        }
        FVector GetLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:GetLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void GetGoalStatus(TEnumAsByte<E_Goal::Type> GoalType, FGoalStatus& GoalStatus)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:GetGoalStatus", 5)
            UE_COPY_PROPERTY_CUSTOM(GoalType, TEnumAsByte<E_Goal::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GoalStatus, FGoalStatus, 0x1)
        }
        void GetGoalActivity(TEnumAsByte<E_Goal::Type> GoalType, bool& ActivityIsValid, FScheduleEntry& RequestedActivity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:GetGoalActivity", 256)
            UE_COPY_PROPERTY_CUSTOM(GoalType, TEnumAsByte<E_Goal::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActivityIsValid, bool, 0x1)
            UE_COPY_OUT_PROPERTY_CUSTOM(RequestedActivity, FScheduleEntry, 0x8)
        }
        APawn* GetFlesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:GetFlesh", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x0)
        }
        float GetExcessTravelTime(float InDeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:GetExcessTravelTime", 8)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        ABase_Character* GetBaseCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:GetBaseCharacter", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ABase_Character*, 0x0)
        }
        bool FinishSchedulingOverride(ESchedulingPriority InPriority, UObject* InProvider, bool bInProcessValue, bool bInForceExit, bool bInProcessSchedule)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:FinishSchedulingOverride", 20)
            UE_COPY_PROPERTY_CUSTOM(InPriority, ESchedulingPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InProvider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInProcessValue, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bInForceExit, bool, 0x11)
            UE_COPY_PROPERTY_CUSTOM(bInProcessSchedule, bool, 0x12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x13)
        }
        void EndPrecachingFlesh(ESEPrecacheFleshPriority InPriority, UObject* InCaller, bool bInAutoFleshLock, EForcedShutDownMode InForcedShutdown, EForcedShutDownPriority InForcedShutdownPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:EndPrecachingFlesh", 19)
            UE_COPY_PROPERTY_CUSTOM(InPriority, ESEPrecacheFleshPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInAutoFleshLock, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InForcedShutdown, EForcedShutDownMode, 0x11)
            UE_COPY_PROPERTY_CUSTOM(InForcedShutdownPriority, EForcedShutDownPriority, 0x12)
            UE_CALL_FUNCTION()
        }
        void EnableSocialControl(bool InEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:EnableSocialControl", 1)
            UE_COPY_PROPERTY_CUSTOM(InEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool EnableScheduling(bool InEnable, bool bInForceExit, bool bInProcessSchedule)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:EnableScheduling", 4)
            UE_COPY_PROPERTY_CUSTOM(InEnable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInForceExit, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bInProcessSchedule, bool, 0x2)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3)
        }
        void DontAllowBTShutdown(ESEAllowBTShutdownPriority InPriority, UObject* InCaller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:DontAllowBTShutdown", 16)
            UE_COPY_PROPERTY_CUSTOM(InPriority, ESEAllowBTShutdownPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void DialogCompleteCallback()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:DialogCompleteCallback", 0)
            UE_CALL_FUNCTION()
        }
        bool CurrentlyInFlesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:CurrentlyInFlesh", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CollisionResponseEnded(ASocialReasoning* SocialReasoning, FName SocialAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:CollisionResponseEnded", 16)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SocialAction, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void CanAllowBTShutdown(ESEAllowBTShutdownPriority InPriority, UObject* InCaller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:CanAllowBTShutdown", 16)
            UE_COPY_PROPERTY_CUSTOM(InPriority, ESEAllowBTShutdownPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void AddThinkNowEvent(FString& InText, float InDelayLow, float InDelayHigh, bool bInAllowBTShutdown)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:AddThinkNowEvent", 25)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDelayLow, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InDelayHigh, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bInAllowBTShutdown, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        bool AbandonStations(EStationExitCallBack InExitCallback)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledEntity:AbandonStations", 2)
            UE_COPY_PROPERTY_CUSTOM(InExitCallback, EStationExitCallBack, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
    };


}
