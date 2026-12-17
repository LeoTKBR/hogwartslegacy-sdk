#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionLogData.hpp>

namespace WSDK
{
    class UUserWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_MissionButton_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void I_GetMissionData(FMissionLogData& MissionData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UIInterfaces/UI_BPI_MissionButton.UI_BPI_MissionButton_C:I_GetMissionData", 168)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MissionData, FMissionLogData, 0x0)
        }
        void I_SetMissionData(FMissionLogData MissionData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UIInterfaces/UI_BPI_MissionButton.UI_BPI_MissionButton_C:I_SetMissionData", 168)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionData.MissionID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MissionData.MissionLevel, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MissionData.SuggestedMissionLevel, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MissionData.PrereqLockID1, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MissionData.PrereqLockID2, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MissionData.MissionTitle, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MissionData.QuestJournal, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MissionData.StepJournal, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FTaskData>, MissionData.TaskStates, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FString>, MissionData.RewardIDs, 0x0, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMissionRewardData>, MissionData.RewardData, 0x0, 0x80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EMissionLine, MissionData.MissionLine, 0x0, 0x90)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, MissionData.IsSpine, 0x0, 0x91)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, MissionData.IsHomework, 0x0, 0x92)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, MissionData.IsRelationship, 0x0, 0x93)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, MissionData.IsExclusive, 0x0, 0x94)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, MissionData.IsTrackable, 0x0, 0x95)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, MissionData.IsComplete, 0x0, 0x96)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FProgressLockRewardEntry>, MissionData.ProgressLockRewards, 0x0, 0x98)
            UE_CALL_FUNCTION()
        }
        void I_SetOwner(UUserWidget* Owner)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UIInterfaces/UI_BPI_MissionButton.UI_BPI_MissionButton_C:I_SetOwner", 8)
            UE_COPY_PROPERTY_CUSTOM(Owner, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetMissionFocus(bool IsFocus)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UIInterfaces/UI_BPI_MissionButton.UI_BPI_MissionButton_C:I_SetMissionFocus", 1)
            UE_COPY_PROPERTY_CUSTOM(IsFocus, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
