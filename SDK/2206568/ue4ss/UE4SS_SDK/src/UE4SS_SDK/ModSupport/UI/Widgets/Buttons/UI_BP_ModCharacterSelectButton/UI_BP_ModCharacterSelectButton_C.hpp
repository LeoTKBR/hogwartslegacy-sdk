#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Data/E_ModUINotificationType/E_ModUINotificationType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/PersistentData/SaveGameInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/EIconButtonState.hpp>
#include <UE4SS_SDK/Script/Phoenix/HouseIds.hpp>
#include <UE4SS_SDK/Script/Phoenix/IconButtonWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UHorizontalBox;
    class UHorizontalBoxSlot;
    class UImage;
    class UMaterialInstanceDynamic;
    class UNamedSlot;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class USizeBox;
    class UUI_BP_ModCharacterSelectButton_C;
    class UUI_BP_SelectedBox_C;
    class UUserWidget;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x4A8
    // Size: 0x678 (unaligned: 0x678, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModCharacterSelectButton_C : public WSDK::UIconButtonWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4A8
        UWidgetAnimation* OnButtonUnavailable{}; // 0x4B0
        UWidgetAnimation* OnButtonReordering{}; // 0x4B8
        UWidgetAnimation* OnButtonHovered{}; // 0x4C0
        UPhoenixImage* BlankSlot{}; // 0x4C8
        UPhoenixTextBlock* ButtonTitle{}; // 0x4D0
        UPhoenixImage* cardColorImage{}; // 0x4D8
        UCanvasPanel* contentHolder{}; // 0x4E0
        UNamedSlot* ContentSlot{}; // 0x4E8
        UPhoenixTextBlock* dateInfo{}; // 0x4F0
        UHorizontalBox* existingCharacter{}; // 0x4F8
        UPhoenixImage* flagMaterial{}; // 0x500
        UPhoenixImage* goldLeaf{}; // 0x508
        USizeBox* iconSizeBox{}; // 0x510
        UPhoenixImage* LevelBack{}; // 0x518
        UPhoenixImage* ModWaxSealIcon{}; // 0x520
        UHorizontalBox* NewGame{}; // 0x528
        UPhoenixTextBlock* NewGameTitle{}; // 0x530
        UPhoenixImage* NotificationIcon{}; // 0x538
        UImage* outlineHighlight{}; // 0x540
        UPhoenixImage* PhoenixImage_85{}; // 0x548
        UPhoenixTextBlock* playerLevelText{}; // 0x550
        UHorizontalBox* SlotIndexContainer{}; // 0x558
        UPhoenixTextBlock* slotIndexText{}; // 0x560
        UUI_BP_SelectedBox_C* UI_BP_SelectedBox{}; // 0x568
        FMulticastScriptDelegate OnCharacterHovered{}; // 0x570
        FMulticastScriptDelegate OnCharacterUnhovered{}; // 0x580
        FMulticastScriptDelegate OnCharacterClicked{}; // 0x590
        bool isReordering{}; // 0x5A0
        uint8 padding_1[0x7]{}; // 0x5A1
        TSubclassOf<UUserWidget> CursorClass{}; // 0x5A8
        bool IsEmptySlot{}; // 0x5B0
        uint8 padding_2[0x3]{}; // 0x5B1
        int32 CharacterID{}; // 0x5B4
        UHorizontalBoxSlot* rayBurst{}; // 0x5B8
        FString CharacterName{}; // 0x5C0
        FSaveGameInfo LatestSaveGame{}; // 0x5D0
        TEnumAsByte<HouseIds> House{}; // 0x648
        uint8 padding_3[0x3]{}; // 0x649
        int32 CharacterLevel{}; // 0x64C
        bool isNotifying{}; // 0x650
        bool isBlankSlot{}; // 0x651
        bool isUnavailable{}; // 0x652
        bool isEditing{}; // 0x653
        bool IsLocked{}; // 0x654
        bool isModdedSlot{}; // 0x655
        uint8 padding_4[0x2]{}; // 0x656
        UMaterialInstanceDynamic* GoldFoilShimmerMaterial{}; // 0x658
        UMaterialInstanceDynamic* GoldFoilMaterial{}; // 0x660
        int32 SlotIndex{}; // 0x668
        TEnumAsByte<E_ModUINotificationType::Type> NotificationType{}; // 0x66C
        uint8 padding_5[0x3]{}; // 0x66D
        int32 WarningCount{}; // 0x670
        int32 ErrorCount{}; // 0x674

        // Functions.
        void I_GetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:I_GetIconName", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconName, FString, 0x0)
        }
        void SetIssueCounts(int32 WarningCount, int32 ErrorCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetIssueCounts", 8)
            UE_COPY_PROPERTY_CUSTOM(WarningCount, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ErrorCount, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetButtonNotificationType(TEnumAsByte<E_ModUINotificationType::Type> Type)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetButtonNotificationType", 1)
            UE_COPY_PROPERTY_CUSTOM(Type, TEnumAsByte<E_ModUINotificationType::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateNotification()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:UpdateNotification", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateIsReordering()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:UpdateIsReordering", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateSlotIndex()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:UpdateSlotIndex", 0)
            UE_CALL_FUNCTION()
        }
        void SetSlotIndex(int32 SlotIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetSlotIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(SlotIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitMaterials()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:InitMaterials", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateIsModdedSlot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:UpdateIsModdedSlot", 0)
            UE_CALL_FUNCTION()
        }
        void SetIsModdedSlot(bool isModdedSlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetIsModdedSlot", 1)
            UE_COPY_PROPERTY_CUSTOM(isModdedSlot, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsLocked(bool IsLocked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetIsLocked", 1)
            UE_COPY_PROPERTY_CUSTOM(IsLocked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateIsEditing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:UpdateIsEditing", 0)
            UE_CALL_FUNCTION()
        }
        void SetIsEditing(bool isEditing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetIsEditing", 1)
            UE_COPY_PROPERTY_CUSTOM(isEditing, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateButtonVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:UpdateButtonVisibility", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateIsUnavailable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:UpdateIsUnavailable", 0)
            UE_CALL_FUNCTION()
        }
        void SetIsUnavailable(bool isUnavailable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetIsUnavailable", 1)
            UE_COPY_PROPERTY_CUSTOM(isUnavailable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateIsBlankSlot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:UpdateIsBlankSlot", 0)
            UE_CALL_FUNCTION()
        }
        void SetIsBlankSlot(bool isBlankSlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetIsBlankSlot", 1)
            UE_COPY_PROPERTY_CUSTOM(isBlankSlot, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNotification(bool isNotifying)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetNotification", 1)
            UE_COPY_PROPERTY_CUSTOM(isNotifying, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void GetIsIntroSave(bool& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:GetIsIntroSave", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, bool, 0x0)
        }
        void SetHouse(bool IsEmpty, TEnumAsByte<HouseIds> PlayerHouse)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetHouse", 2)
            UE_COPY_PROPERTY_CUSTOM(IsEmpty, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerHouse, TEnumAsByte<HouseIds>, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetCharacterData(bool IsCharacter, FString& CharacterName, TEnumAsByte<HouseIds> House, FString& SaveText, int32 CharacterID, int32 CharacterLevel, FString& SaveTimeOverride)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetCharacterData", 72)
            UE_COPY_PROPERTY_CUSTOM(IsCharacter, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(House, TEnumAsByte<HouseIds>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(SaveText, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x30)
            UE_COPY_PROPERTY_CUSTOM(CharacterLevel, int32, 0x34)
            UE_COPY_PROPERTY_CUSTOM(SaveTimeOverride, FString, 0x38)
            UE_CALL_FUNCTION()
        }
        void SetIsCurrentSelection(bool IsCurrent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetIsCurrentSelection", 1)
            UE_COPY_PROPERTY_CUSTOM(IsCurrent, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsReordering(bool buttonSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetIsReordering", 1)
            UE_COPY_PROPERTY_CUSTOM(buttonSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetButtonIcons(FString& BackgroundImage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetButtonIcons", 17)
            UE_COPY_PROPERTY_CUSTOM(BackgroundImage, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        UWidget* GetExtraContent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:GetExtraContent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x0)
        }
        bool HandleNonExistent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:HandleNonExistent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleMissing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:HandleMissing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleDisabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:HandleDisabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleEnabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:HandleEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool RemoveExtraContent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:RemoveExtraContent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool AddExtraContent(UWidget* NewContent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:AddExtraContent", 9)
            UE_COPY_PROPERTY_CUSTOM(NewContent, UWidget*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool SetState(bool IsActive)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetState", 2)
            UE_COPY_PROPERTY_CUSTOM(IsActive, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsInteractable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:IsInteractable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void I_SetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:I_SetIconName", 16)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetImage(FString& ImageName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:I_SetImage", 16)
            UE_COPY_PROPERTY_CUSTOM(ImageName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_AddExtraContent(UWidget* NewContent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:I_AddExtraContent", 8)
            UE_COPY_PROPERTY_CUSTOM(NewContent, UWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void I_SetIconSize(FVector2D size)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:I_SetIconSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void HighlightButton(bool isHighlighted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:HighlightButton", 1)
            UE_COPY_PROPERTY_CUSTOM(isHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonState(EIconButtonState NewState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:SetButtonState", 1)
            UE_COPY_PROPERTY_CUSTOM(NewState, EIconButtonState, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ModCharacterSelectButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:ExecuteUbergraph_UI_BP_ModCharacterSelectButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCharacterClicked__DelegateSignature(UUI_BP_ModCharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:OnCharacterClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_ModCharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCharacterUnhovered__DelegateSignature(UUI_BP_ModCharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:OnCharacterUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_ModCharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCharacterHovered__DelegateSignature(UUI_BP_ModCharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModCharacterSelectButton.UI_BP_ModCharacterSelectButton_C:OnCharacterHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_ModCharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
