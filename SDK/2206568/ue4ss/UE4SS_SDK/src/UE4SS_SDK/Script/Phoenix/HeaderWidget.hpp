#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;

    // Super Size: 0x268
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UHeaderWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FText TitleText{}; // 0x268
        FText SubtitleText{}; // 0x280
        UPhoenixTextBlock* Title{}; // 0x298
        UPhoenixTextBlock* subTitle{}; // 0x2A0

        // Functions.
        void SetHeaderTitle(FText NewTitle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HeaderWidget:SetHeaderTitle", 24)
            UE_COPY_PROPERTY_CUSTOM(NewTitle, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHeaderSubtitle(FText NewSubtitle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HeaderWidget:SetHeaderSubtitle", 24)
            UE_COPY_PROPERTY_CUSTOM(NewSubtitle, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HeaderWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
    };


}
