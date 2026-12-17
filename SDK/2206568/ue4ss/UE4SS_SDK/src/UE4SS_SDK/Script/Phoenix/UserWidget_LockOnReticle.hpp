#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>

namespace WSDK
{
    // Super Size: 0x2E8
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUserWidget_LockOnReticle : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        float CurrentScale{}; // 0x2E8
        float ScaleMax{}; // 0x2EC

        // Functions.
        void SetLockOnVisibility(ESlateVisibility InVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UserWidget_LockOnReticle:SetLockOnVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAimModeVisibility(ESlateVisibility InVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UserWidget_LockOnReticle:SetAimModeVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAimModeCircleScale(float InScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UserWidget_LockOnReticle:SetAimModeCircleScale", 4)
            UE_COPY_PROPERTY_CUSTOM(InScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
