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
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UPausePopoutWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UHeaderWidget* PopoutHeader{}; // 0x268
        UPhoenixTextBlock* PopoutDescription{}; // 0x270
        UPhoenixTextBlock* LegendText{}; // 0x278

        // Functions.
        void SetPopoutData(FText NewTitle, FText NewDescription)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PausePopoutWidget:SetPopoutData", 48)
            UE_COPY_PROPERTY_CUSTOM(NewTitle, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewDescription, FText, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnPopoutDataSet()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PausePopoutWidget:OnPopoutDataSet", 0)
            UE_CALL_FUNCTION()
        }
    };


}
