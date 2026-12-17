#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class USpacer;

    // Super Size: 0x268
    // Size: 0x280 (unaligned: 0x27C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_CustomComboBoxSpacer_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        USpacer* Spacer{}; // 0x270
        float size{}; // 0x278

        // Functions.
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxSpacer.UI_CustomComboBoxSpacer_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_CustomComboBoxSpacer(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxSpacer.UI_CustomComboBoxSpacer_C:ExecuteUbergraph_UI_CustomComboBoxSpacer", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
