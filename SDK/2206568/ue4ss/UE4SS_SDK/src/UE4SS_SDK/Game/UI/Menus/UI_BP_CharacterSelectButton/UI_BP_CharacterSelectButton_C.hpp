#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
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
    class UNamedSlot;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class USizeBox;
    class UUI_BP_CharacterSelectButton_C;
    class UUserWidget;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x4A8
    // Size: 0x608 (unaligned: 0x608, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CharacterSelectButton_C : public WSDK::UIconButtonWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4A8
        UWidgetAnimation* OnButtonSelected{}; // 0x4B0
        UWidgetAnimation* OnButtonHovered{}; // 0x4B8
        UPhoenixTextBlock* ButtonTitle{}; // 0x4C0
        UPhoenixImage* cardColorImage{}; // 0x4C8
        UCanvasPanel* contentHolder{}; // 0x4D0
        UNamedSlot* ContentSlot{}; // 0x4D8
        UPhoenixTextBlock* dateInfo{}; // 0x4E0
        UHorizontalBox* existingCharacter{}; // 0x4E8
        UPhoenixImage* flagMaterial{}; // 0x4F0
        USizeBox* iconSizeBox{}; // 0x4F8
        UPhoenixImage* LevelBack{}; // 0x500
        UHorizontalBox* NewGame{}; // 0x508
        UPhoenixTextBlock* NewGameTitle{}; // 0x510
        UPhoenixImage* PhoenixImage_85{}; // 0x518
        UPhoenixTextBlock* playerLevelText{}; // 0x520
        FMulticastScriptDelegate OnCharacterHovered{}; // 0x528
        FMulticastScriptDelegate OnCharacterUnhovered{}; // 0x538
        FMulticastScriptDelegate OnCharacterClicked{}; // 0x548
        bool IsSelected{}; // 0x558
        uint8 padding_1[0x7]{}; // 0x559
        TSubclassOf<UUserWidget> CursorClass{}; // 0x560
        bool IsEmptySlot{}; // 0x568
        uint8 padding_2[0x3]{}; // 0x569
        int32 CharacterID{}; // 0x56C
        UHorizontalBoxSlot* rayBurst{}; // 0x570
        FString CharacterName{}; // 0x578
        FSaveGameInfo LatestSaveGame{}; // 0x588
        TEnumAsByte<HouseIds> House{}; // 0x600
        uint8 padding_3[0x3]{}; // 0x601
        int32 CharacterLevel{}; // 0x604

        // Functions.
        void I_GetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:I_GetIconName", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconName, FString, 0x0)
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void GetIsIntroSave(bool& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:GetIsIntroSave", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, bool, 0x0)
        }
        void SetHouse(bool IsEmpty, TEnumAsByte<HouseIds> PlayerHouse)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:SetHouse", 2)
            UE_COPY_PROPERTY_CUSTOM(IsEmpty, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerHouse, TEnumAsByte<HouseIds>, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetCharacterData(bool IsCharacter, FString& CharacterName, TEnumAsByte<HouseIds> House, FString& SaveText, int32 CharacterID, int32 CharacterLevel, FString& SaveTimeOverride)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:SetCharacterData", 72)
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
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:SetIsCurrentSelection", 1)
            UE_COPY_PROPERTY_CUSTOM(IsCurrent, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsSelected(bool buttonSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:SetIsSelected", 1)
            UE_COPY_PROPERTY_CUSTOM(buttonSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetButtonIcons(FString& BackgroundImage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:SetButtonIcons", 17)
            UE_COPY_PROPERTY_CUSTOM(BackgroundImage, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        UWidget* GetExtraContent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:GetExtraContent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x0)
        }
        bool HandleNonExistent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:HandleNonExistent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleMissing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:HandleMissing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleDisabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:HandleDisabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleEnabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:HandleEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool RemoveExtraContent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:RemoveExtraContent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool AddExtraContent(UWidget* NewContent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:AddExtraContent", 9)
            UE_COPY_PROPERTY_CUSTOM(NewContent, UWidget*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool SetState(bool IsActive)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:SetState", 2)
            UE_COPY_PROPERTY_CUSTOM(IsActive, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsInteractable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:IsInteractable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void I_SetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:I_SetIconName", 16)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetImage(FString& ImageName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:I_SetImage", 16)
            UE_COPY_PROPERTY_CUSTOM(ImageName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_AddExtraContent(UWidget* NewContent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:I_AddExtraContent", 8)
            UE_COPY_PROPERTY_CUSTOM(NewContent, UWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void I_SetIconSize(FVector2D size)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:I_SetIconSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void HighlightButton(bool isHighlighted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:HighlightButton", 1)
            UE_COPY_PROPERTY_CUSTOM(isHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonState(EIconButtonState NewState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:SetButtonState", 1)
            UE_COPY_PROPERTY_CUSTOM(NewState, EIconButtonState, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CharacterSelectButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:ExecuteUbergraph_UI_BP_CharacterSelectButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCharacterClicked__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:OnCharacterClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCharacterUnhovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:OnCharacterUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCharacterHovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CharacterSelectButton.UI_BP_CharacterSelectButton_C:OnCharacterHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
