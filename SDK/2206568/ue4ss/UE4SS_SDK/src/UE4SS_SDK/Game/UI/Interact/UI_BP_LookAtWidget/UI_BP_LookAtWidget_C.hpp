#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixRichTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_LookAtWidget_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* Intro{}; // 0x2F0
        UImage* Image_98{}; // 0x2F8
        UPhoenixRichTextBlock* PhoenixRichTextBlock_145{}; // 0x300

        // Functions.
        void HideCallout()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_LookAtWidget.UI_BP_LookAtWidget_C:HideCallout", 0)
            UE_CALL_FUNCTION()
        }
        void ShowCallout()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_LookAtWidget.UI_BP_LookAtWidget_C:ShowCallout", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_LookAtWidget.UI_BP_LookAtWidget_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_LookAtWidget(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_LookAtWidget.UI_BP_LookAtWidget_C:ExecuteUbergraph_UI_BP_LookAtWidget", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
