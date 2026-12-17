#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaUserWidget.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionLogData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;
    class UUI_BP_LegendItem_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x368 (unaligned: 0x361, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_StorePopup_C : public WSDK::UAvaUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnUnhoverAnimation{}; // 0x330
        UWidgetAnimation* OnHoverAnimation{}; // 0x338
        UWidgetAnimation* hideFocus{}; // 0x340
        UWidgetAnimation* showFocus{}; // 0x348
        UUI_BP_LegendItem_C* continueCallout{}; // 0x350
        UPhoenixTextBlock* popupMessage{}; // 0x358
        bool isCalloutShowing{}; // 0x360

        // Functions.
        void I_GetMissionData(FMissionLogData& MissionData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StorePopup.UI_BP_StorePopup_C:I_GetMissionData", 168)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MissionData, FMissionLogData, 0x0)
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StorePopup.UI_BP_StorePopup_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetMessageInfo(FString& EmptyMessage, bool ShowCallout)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StorePopup.UI_BP_StorePopup_C:SetMessageInfo", 17)
            UE_COPY_PROPERTY_CUSTOM(EmptyMessage, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowCallout, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void I_SetMissionFocus(bool IsFocus)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StorePopup.UI_BP_StorePopup_C:I_SetMissionFocus", 1)
            UE_COPY_PROPERTY_CUSTOM(IsFocus, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetOwner(UUserWidget* Owner)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StorePopup.UI_BP_StorePopup_C:I_SetOwner", 8)
            UE_COPY_PROPERTY_CUSTOM(Owner, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetMissionData(FMissionLogData MissionData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StorePopup.UI_BP_StorePopup_C:I_SetMissionData", 168)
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
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StorePopup.UI_BP_StorePopup_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_StorePopup(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StorePopup.UI_BP_StorePopup_C:ExecuteUbergraph_UI_BP_StorePopup", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
