#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UUI_Button_Ark_Global_Back_C;
    class UUI_StoreMenu_C;

    // Super Size: 0x268
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Prompt_GoToComments_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_Back{}; // 0x268
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_Continue{}; // 0x270
        FText ModName{}; // 0x278
        UUI_StoreMenu_C* StoreMenu{}; // 0x290

        // Functions.
        void UpdateThemeSettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Prompts/UI_Prompt_GoToComments.UI_Prompt_GoToComments_C:UpdateThemeSettings", 0)
            UE_CALL_FUNCTION()
        }
    };


}
