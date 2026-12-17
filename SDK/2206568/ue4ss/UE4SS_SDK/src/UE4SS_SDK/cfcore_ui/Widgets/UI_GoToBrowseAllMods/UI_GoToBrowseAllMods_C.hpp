#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UBorder;
    class UButton;
    class UImage;
    class UTextBlock;
    class UUI_Button_Ark_Global_Install_C;
    class UUI_Discovery_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_GoToBrowseAllMods_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* Hover{}; // 0x270
        UBorder* Boarded_Left{}; // 0x278
        UBorder* Boarder_Right{}; // 0x280
        UBorder* Boarder_Top{}; // 0x288
        UBorder* Border_Down{}; // 0x290
        UButton* Button_GoToModPage{}; // 0x298
        UImage* IMG_Showcase{}; // 0x2A0
        UTextBlock* TEXT_PageTitle{}; // 0x2A8
        UUI_Button_Ark_Global_Install_C* UI_Button_Ark_Global_Install{}; // 0x2B0
        UUI_Discovery_C* Discovery{}; // 0x2B8

        // Functions.
        void BndEvt__UI_ShowcaseSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GoToBrowseAllMods.UI_GoToBrowseAllMods_C:BndEvt__UI_ShowcaseSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ShowcaseSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GoToBrowseAllMods.UI_GoToBrowseAllMods_C:BndEvt__UI_ShowcaseSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_GoToBrowseAllMods_UI_Button_Ark_Global_Install_K2Node_ComponentBoundEvent_2_OnReleased__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GoToBrowseAllMods.UI_GoToBrowseAllMods_C:BndEvt__UI_GoToBrowseAllMods_UI_Button_Ark_Global_Install_K2Node_ComponentBoundEvent_2_OnReleased__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_GoToBrowseAllMods(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GoToBrowseAllMods.UI_GoToBrowseAllMods_C:ExecuteUbergraph_UI_GoToBrowseAllMods", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
