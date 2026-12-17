#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DbAssetMapper/RestrictionInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/DatabaseMissionList.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionLogData.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionStatus.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class APerformTasksForAI;
    class UBeaconInfo;
    class UMissionInteractionManager;
    class UMissionManager;
    class UObject;
    class UScheduledEntity;
    class UStationComponent;

    // Super Size: 0x28
    // Size: 0xAC8 (unaligned: 0xAC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMissionManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x488]{}; // 0x28
        UMissionInteractionManager* InteractionManager{}; // 0x4B0
        uint8 padding_2[0x548]{}; // 0x4B8
        FName FailureReasonTextKey{}; // 0xA00
        uint8 padding_3[0xC0]{}; // 0xA08

        // Functions.
        static void UpdateBlueprintTaskProgressBP(FName MissionID, FString& missionStepNickname, int32 ProgressIncrement, int32 ProgressGoal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:UpdateBlueprintTaskProgressBP", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(missionStepNickname, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ProgressIncrement, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(ProgressGoal, int32, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TrackUpdatedMissionBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:TrackUpdatedMissionBP", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_CALL_STATIC_FUNCTION()
        }
        static bool StationKnownByMissionManagerBP(UStationComponent* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:StationKnownByMissionManagerBP", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(Object, UStationComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void ShouldForcePlantItemBP(AActor* interactionActor, FString& o_itemToPlant)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:ShouldForcePlantItemBP", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(interactionActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(o_itemToPlant, FString, 0x8)
        }
        static void SetMissionLogFocusMissionBP(FName MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:SetMissionLogFocusMissionBP", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SetMapCursorToMissionLocationBP(FName MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:SetMapCursorToMissionLocationBP", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void ResetMissionDevOnlyBP(FName MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:ResetMissionDevOnlyBP", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RequestMissionUpdateBP(FName MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:RequestMissionUpdateBP", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void PlaySceneRigFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:PlaySceneRigFinished", 0)
            UE_CALL_FUNCTION()
        }
        static void PlayMissionFromFrontEnd(FString& MissionName, FString& Gender, FString& SkipOption)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:PlayMissionFromFrontEnd", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Gender, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SkipOption, FString, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PlayMissionDevOnlyBP(FName MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:PlayMissionDevOnlyBP", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void OnStartNewDay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:OnStartNewDay", 0)
            UE_CALL_FUNCTION()
        }
        void OnPreGameSave()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:OnPreGameSave", 0)
            UE_CALL_FUNCTION()
        }
        void OnPostGameSave()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:OnPostGameSave", 0)
            UE_CALL_FUNCTION()
        }
        void OnPostGameLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:OnPostGameLoad", 0)
            UE_CALL_FUNCTION()
        }
        void MarkMissionAsViewed(FName& MissionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:MarkMissionAsViewed", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MissionName, FName, 0x0)
        }
        static bool IsNewMission(FName MissionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:IsNewMission", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsFocusMissionBP(FName MissionID, FName CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:IsFocusMissionBP", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void HandleStatChanged(FName StatID, int32 Value, int32 Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:HandleStatChanged", 16)
            UE_COPY_PROPERTY_CUSTOM(StatID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void HandleSceneRigFadeOutComplete(UObject* i_caller, int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:HandleSceneRigFadeOutComplete", 12)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleSceneRigFadeOut(UObject* i_caller, int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:HandleSceneRigFadeOut", 12)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandlePerformTasksDone(APerformTasksForAI* InPerformTasksForAI)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:HandlePerformTasksDone", 8)
            UE_COPY_PROPERTY_CUSTOM(InPerformTasksForAI, APerformTasksForAI*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleMissionEditorMessage(UObject* i_caller, FString& Message)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:HandleMissionEditorMessage", 24)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Message, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleHighPriorityStreamingComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:HandleHighPriorityStreamingComplete", 0)
            UE_CALL_FUNCTION()
        }
        static void HandleGiftingBP(FName CharacterID, FString& ItemId, int32 ItemCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:HandleGiftingBP", 28)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ItemCount, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        void HandleFleshCreated(AActor* InActor, UScheduledEntity* InScheduledEntity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:HandleFleshCreated", 16)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InScheduledEntity, UScheduledEntity*, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleExperienceLevelChanged(int32 ExpLevel, bool bIndicateHUD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:HandleExperienceLevelChanged", 5)
            UE_COPY_PROPERTY_CUSTOM(ExpLevel, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIndicateHUD, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void GetNewlyHilitedSpell(FString& Spell)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:GetNewlyHilitedSpell", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Spell, FString, 0x0)
        }
        static bool GetMissionStepCompletedBP(FName MissionID, FString& StepNickname)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:GetMissionStepCompletedBP", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StepNickname, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static FString GetMissionStepBP(FName MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:GetMissionStepBP", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static TEnumAsByte<MissionStatus> GetMissionStatusBP(FName MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:GetMissionStatusBP", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<MissionStatus>, 0x8)
        }
        static TArray<FString> GetMissionSkipOptions(FString& MissionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:GetMissionSkipOptions", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x10)
        }
        static FName GetMissionName(FDatabaseMissionList DatabaseMissionList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:GetMissionName", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, DatabaseMissionList.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static TArray<FMissionLogData> GetMissionLogDataSingleBP(int32 missionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:GetMissionLogDataSingleBP", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(missionIndex, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FMissionLogData>, 0x8)
        }
        static TArray<FMissionLogData> GetMissionLogDataBP(int32& OutTrackedMissionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:GetMissionLogDataBP", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTrackedMissionIndex, int32, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FMissionLogData>, 0x8)
        }
        static bool GetMissionBeaconWorldLocationBP(FName MissionID, FVector& WorldLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:GetMissionBeaconWorldLocationBP", 21)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldLocation, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static UBeaconInfo* GetMissionBeaconBP(FName MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:GetMissionBeaconBP", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBeaconInfo*, 0x8)
        }
        static TArray<FString> GetFrontEndMissionList(int32& StartIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:GetFrontEndMissionList", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(StartIndex, int32, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        static UMissionManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMissionManager*, 0x0)
        }
        static void DismissMissionLogBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:DismissMissionLogBP", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_CALL_STATIC_FUNCTION()
        }
        static void CompleteBlueprintConditionBP(FName MissionID, FString& missionStepNickname)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:CompleteBlueprintConditionBP", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(missionStepNickname, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void CheckMissionRestriction(FString& restrictionType, FString& restrictionValue, FRestrictionInfo& ioRestrictionInfo, bool& o_canSpawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:CheckMissionRestriction", 217)
            UE_COPY_PROPERTY_CUSTOM(restrictionType, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(restrictionValue, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ioRestrictionInfo, FRestrictionInfo, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(o_canSpawn, bool, 0xD8)
        }
        static bool AutomationBlocksDungeonLoad(FName DungeonName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:AutomationBlocksDungeonLoad", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_COPY_PROPERTY_CUSTOM(DungeonName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void AbandonMissionBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionManager:AbandonMissionBP", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionManager")
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
