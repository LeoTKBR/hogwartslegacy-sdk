#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;
    class UProgressBar;

    // Super Size: 0x268
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UProgressBarWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FText LabelText{}; // 0x268
        float ProgressPct{}; // 0x280
        uint8 padding_1[0x4]{}; // 0x284
        UPhoenixTextBlock* Label{}; // 0x288
        UProgressBar* progress{}; // 0x290

        // Functions.
        void SetProgress(float NewProgress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProgressBarWidget:SetProgress", 4)
            UE_COPY_PROPERTY_CUSTOM(NewProgress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLabel(FText NewLabel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProgressBarWidget:SetLabel", 24)
            UE_COPY_PROPERTY_CUSTOM(NewLabel, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProgressBarWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
    };


}
