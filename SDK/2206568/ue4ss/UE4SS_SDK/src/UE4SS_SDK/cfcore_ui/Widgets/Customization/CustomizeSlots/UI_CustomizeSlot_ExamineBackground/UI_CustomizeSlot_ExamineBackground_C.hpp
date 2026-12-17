#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/cfcore_ui/Widgets/Customization/UI_CustomizeColorSlot/UI_CustomizeColorSlot_C.hpp>

namespace WSDK
{
    // Super Size: 0x2B0
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_CustomizeSlot_ExamineBackground_C : public WSDK::UUI_CustomizeColorSlot_C
    {
    public:
        // Properties.

        // Functions.
        void SetColor(FLinearColor Color)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/CustomizeSlots/UI_CustomizeSlot_ExamineBackground.UI_CustomizeSlot_ExamineBackground_C:SetColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void GetColor(FLinearColor& Color)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/CustomizeSlots/UI_CustomizeSlot_ExamineBackground.UI_CustomizeSlot_ExamineBackground_C:GetColor", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Color, FLinearColor, 0x0)
        }
    };


}
