#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;
    class UPhoenixTextBlock;
    class UUI_BP_CompanionSelectionButton_C;
    class UUI_BP_LegendBar_C;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UWidgetAnimation;

    // Super Size: 0x370
    // Size: 0x420 (unaligned: 0x420, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_HUD_CompanionSelection_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UWidgetAnimation* HideCompanionSelection{}; // 0x378
        UWidgetAnimation* ShowCompanionSelection{}; // 0x380
        UPhoenixTextBlock* CompanionDisabledText{}; // 0x388
        UUI_BP_LegendBar_C* Legend{}; // 0x390
        UUI_BP_Legend_Horizontal_Screen_C* ScreenLegend{}; // 0x398
        bool isCompanionLevelShown{}; // 0x3A0
        uint8 padding_1[0x7]{}; // 0x3A1
        TMap<FName, UUI_BP_CompanionSelectionButton_C*> CompanionsMap{}; // 0x3A8
        FName InitialCompanion{}; // 0x3F8
        FName CurrentCompanion{}; // 0x400
        TArray<FName> DisabledCompanions{}; // 0x408
        FName HoveredCompanion{}; // 0x418

        // Functions.
        void UpdateLegend(bool CharacterHovered, bool HoveredCharacterSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_HUD_CompanionSelection.UI_BP_HUD_CompanionSelection_C:UpdateLegend", 2)
            UE_COPY_PROPERTY_CUSTOM(CharacterHovered, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoveredCharacterSelected, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetCompanionSelectionButton(FName CompanionName, UUI_BP_CompanionSelectionButton_C* CompanionSelectionButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_HUD_CompanionSelection.UI_BP_HUD_CompanionSelection_C:SetCompanionSelectionButton", 16)
            UE_COPY_PROPERTY_CUSTOM(CompanionName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompanionSelectionButton, UUI_BP_CompanionSelectionButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_HUD_CompanionSelection.UI_BP_HUD_CompanionSelection_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void CompanionSelected(UUI_BP_CompanionSelectionButton_C* compButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_HUD_CompanionSelection.UI_BP_HUD_CompanionSelection_C:CompanionSelected", 8)
            UE_COPY_PROPERTY_CUSTOM(compButton, UUI_BP_CompanionSelectionButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void companionUnhovered(UUI_BP_CompanionSelectionButton_C* compButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_HUD_CompanionSelection.UI_BP_HUD_CompanionSelection_C:companionUnhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(compButton, UUI_BP_CompanionSelectionButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CompanionHovered(UUI_BP_CompanionSelectionButton_C* compButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_HUD_CompanionSelection.UI_BP_HUD_CompanionSelection_C:CompanionHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(compButton, UUI_BP_CompanionSelectionButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_HUD_CompanionSelection.UI_BP_HUD_CompanionSelection_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_HUD_CompanionSelection.UI_BP_HUD_CompanionSelection_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_HUD_CompanionSelection.UI_BP_HUD_CompanionSelection_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_HUD_CompanionSelection.UI_BP_HUD_CompanionSelection_C:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_HUD_CompanionSelection.UI_BP_HUD_CompanionSelection_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CompanionLevelShown(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_HUD_CompanionSelection.UI_BP_HUD_CompanionSelection_C:CompanionLevelShown", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_HUD_CompanionSelection.UI_BP_HUD_CompanionSelection_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_HUD_CompanionSelection(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/CompanionSelection/UI_BP_HUD_CompanionSelection.UI_BP_HUD_CompanionSelection_C:ExecuteUbergraph_UI_BP_HUD_CompanionSelection", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
