#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/PersistentData/SaveGameInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/SavedGameButton.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UButton;
    class UHorizontalBox;
    class UImage;
    class UPhoenixTextBlock;
    class UUI_BP_SavedGameButton_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x490 (unaligned: 0x490, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_SavedGameButton_C : public WSDK::USavedGameButton
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnHover{}; // 0x330
        UWidgetAnimation* ShowHighlight{}; // 0x338
        UHorizontalBox* ContentsBox{}; // 0x340
        UPhoenixTextBlock* dateText{}; // 0x348
        UPhoenixTextBlock* EmptySlotText{}; // 0x350
        UImage* goldleafBorder{}; // 0x358
        UImage* highlight{}; // 0x360
        UPhoenixTextBlock* MissionNameText{}; // 0x368
        UPhoenixTextBlock* placeText{}; // 0x370
        UPhoenixTextBlock* PlayTimeText{}; // 0x378
        UPhoenixTextBlock* SaveTypeText{}; // 0x380
        UPhoenixTextBlock* SaveVersionText{}; // 0x388
        UButton* TheButton{}; // 0x390
        FMulticastScriptDelegate OnSavedButtonClicked{}; // 0x398
        FMulticastScriptDelegate OnSavedButtonHover{}; // 0x3A8
        FMulticastScriptDelegate OnSavedButtonUnhover{}; // 0x3B8
        FString buttonImage{}; // 0x3C8
        FString SaveFileName{}; // 0x3D8
        FString SaveType{}; // 0x3E8
        FSaveGameInfo SaveInfo{}; // 0x3F8
        FMulticastScriptDelegate OnSavedButtonPressed{}; // 0x470
        FMulticastScriptDelegate OnSavedButtonReleased{}; // 0x480

        // Functions.
        void IsIntroSave(bool& bIsIntroSave)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:IsIntroSave", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsIntroSave, bool, 0x0)
        }
        void SelectTitleText(FString& MissionName, FString& LocationName, FString& FallbackKey, FString& TitleText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:SelectTitleText", 64)
            UE_COPY_PROPERTY_CUSTOM(MissionName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LocationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FallbackKey, FString, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TitleText, FString, 0x30)
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void GetFileName(FString& Filename)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:GetFileName", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Filename, FString, 0x0)
        }
        void setButtonData(FSaveGameInfo SaveGameInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:setButtonData", 120)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, SaveGameInfo.SlotName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, SaveGameInfo.AccountUserIndex, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, SaveGameInfo.CharacterID, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ESaveType, SaveGameInfo.SaveType, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, SaveGameInfo.PlayedTime, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, SaveGameInfo.PlatformSaveTime, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, SaveGameInfo.CurrentMap, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, SaveGameInfo.CurrentAction, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, SaveGameInfo.SaveVersion, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SaveGameInfo.bIsUsed, 0x0, 0x70)
            UE_CALL_FUNCTION()
        }
        void BndEvt__theButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:BndEvt__theButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__theButton_K2Node_ComponentBoundEvent_42_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:BndEvt__theButton_K2Node_ComponentBoundEvent_42_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__theButton_K2Node_ComponentBoundEvent_53_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:BndEvt__theButton_K2Node_ComponentBoundEvent_53_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SavedGameButton_theButton_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:BndEvt__UI_BP_SavedGameButton_theButton_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SavedGameButton_theButton_K2Node_ComponentBoundEvent_2_OnButtonReleasedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:BndEvt__UI_BP_SavedGameButton_theButton_K2Node_ComponentBoundEvent_2_OnButtonReleasedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_SavedGameButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:ExecuteUbergraph_UI_BP_SavedGameButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSavedButtonReleased__DelegateSignature(UUI_BP_SavedGameButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:OnSavedButtonReleased__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SavedGameButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSavedButtonPressed__DelegateSignature(UUI_BP_SavedGameButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:OnSavedButtonPressed__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SavedGameButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSavedButtonUnhover__DelegateSignature(UUI_BP_SavedGameButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:OnSavedButtonUnhover__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SavedGameButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSavedButtonHover__DelegateSignature(UUI_BP_SavedGameButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:OnSavedButtonHover__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SavedGameButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSavedButtonClicked__DelegateSignature(UUI_BP_SavedGameButton_C* SelectedButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SavedGameButton.UI_BP_SavedGameButton_C:OnSavedButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SelectedButton, UUI_BP_SavedGameButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
