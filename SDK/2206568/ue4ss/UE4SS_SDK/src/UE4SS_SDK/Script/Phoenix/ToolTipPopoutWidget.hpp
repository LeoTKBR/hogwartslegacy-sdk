#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UHeaderWidget;
    class UPhoenixTextBlock;

    // Super Size: 0x268
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UToolTipPopoutWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FText PopoutTitle{}; // 0x268
        FText PopoutSubtitle{}; // 0x280
        FText PopoutDescription{}; // 0x298
        FText PopoutLegend{}; // 0x2B0
        UHeaderWidget* Header{}; // 0x2C8
        UPhoenixTextBlock* Description{}; // 0x2D0

        // Functions.
        void SetHeaderData(FText NewTitle, FText NewSubtitle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ToolTipPopoutWidget:SetHeaderData", 48)
            UE_COPY_PROPERTY_CUSTOM(NewTitle, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewSubtitle, FText, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetDescription(FText NewDescription)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ToolTipPopoutWidget:SetDescription", 24)
            UE_COPY_PROPERTY_CUSTOM(NewDescription, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonLegend(FText Legend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ToolTipPopoutWidget:SetButtonLegend", 24)
            UE_COPY_PROPERTY_CUSTOM(Legend, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ToolTipPopoutWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
    };


}
