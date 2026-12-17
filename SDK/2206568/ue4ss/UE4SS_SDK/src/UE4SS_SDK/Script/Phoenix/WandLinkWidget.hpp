#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EWandLinkInputType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EWandLinkMiniGameType.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API UWandLinkWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        bool bUsingKeyboard{}; // 0x268
        uint8 padding_1[0x1F]{}; // 0x269

        // Functions.
        void SuccessMeterFilled(EWandLinkInputType InputType, EWandLinkInputType SuccessInputType, EWandLinkMiniGameType MiniGameType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkWidget:SuccessMeterFilled", 3)
            UE_COPY_PROPERTY_CUSTOM(InputType, EWandLinkInputType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SuccessInputType, EWandLinkInputType, 0x1)
            UE_COPY_PROPERTY_CUSTOM(MiniGameType, EWandLinkMiniGameType, 0x2)
            UE_CALL_FUNCTION()
        }
        void SuccessButtonPressed(EWandLinkInputType InputType, EWandLinkInputType SuccessInputType, EWandLinkMiniGameType MiniGameType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkWidget:SuccessButtonPressed", 3)
            UE_COPY_PROPERTY_CUSTOM(InputType, EWandLinkInputType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SuccessInputType, EWandLinkInputType, 0x1)
            UE_COPY_PROPERTY_CUSTOM(MiniGameType, EWandLinkMiniGameType, 0x2)
            UE_CALL_FUNCTION()
        }
        void SuccessButtonFailed(EWandLinkInputType InputType, EWandLinkInputType SuccessInputType, EWandLinkMiniGameType MiniGameType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkWidget:SuccessButtonFailed", 3)
            UE_COPY_PROPERTY_CUSTOM(InputType, EWandLinkInputType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SuccessInputType, EWandLinkInputType, 0x1)
            UE_COPY_PROPERTY_CUSTOM(MiniGameType, EWandLinkMiniGameType, 0x2)
            UE_CALL_FUNCTION()
        }
        void Start()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkWidget:Start", 0)
            UE_CALL_FUNCTION()
        }
        void SetMiniGameVisibility(EWandLinkMiniGameType MiniGameType, ESlateVisibility InVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkWidget:SetMiniGameVisibility", 2)
            UE_COPY_PROPERTY_CUSTOM(MiniGameType, EWandLinkMiniGameType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ESlateVisibility, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetButtonVisibility(EWandLinkInputType InputType, ESlateVisibility InVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkWidget:SetButtonVisibility", 2)
            UE_COPY_PROPERTY_CUSTOM(InputType, EWandLinkInputType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ESlateVisibility, 0x1)
            UE_CALL_FUNCTION()
        }
        float GetWandLinkPercentage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkWidget:GetWandLinkPercentage", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetSuccessRatio()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkWidget:GetSuccessRatio", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void End()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkWidget:End", 0)
            UE_CALL_FUNCTION()
        }
    };


}
