#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/SlateCore/EOrientation.hpp>
#include <UE4SS_SDK/Script/UMG/PanelWidget.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UWidget;
    class UWrapBoxSlot;

    // Super Size: 0x120
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    class RC_UE4SS_SDK_API UWrapBox : public WSDK::UPanelWidget
    {
    public:
        // Properties.
        FVector2D InnerSlotPadding{}; // 0x120
        float WrapWidth{}; // 0x128
        float WrapSize{}; // 0x12C
        bool bExplicitWrapWidth{}; // 0x130
        bool bExplicitWrapSize{}; // 0x131
        TEnumAsByte<EOrientation> Orientation{}; // 0x132
        uint8 padding_1[0x15]{}; // 0x133

        // Functions.
        void SetInnerSlotPadding(FVector2D InPadding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WrapBox:SetInnerSlotPadding", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPadding.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPadding.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        UWrapBoxSlot* AddChildToWrapBox(UWidget* content)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WrapBox:AddChildToWrapBox", 16)
            UE_COPY_PROPERTY_CUSTOM(content, UWidget*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWrapBoxSlot*, 0x8)
        }
    };


}
