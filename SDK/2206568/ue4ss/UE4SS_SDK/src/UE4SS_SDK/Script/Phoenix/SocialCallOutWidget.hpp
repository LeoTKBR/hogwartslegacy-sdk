#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialCallout.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API USocialCallOutWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.

        // Functions.
        void UpdateCallout(FSocialCallout SocialCallout)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialCallOutWidget:UpdateCallout", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SocialCallout.IsFresh, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FSocialDebug, SocialCallout.SocialDebug, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FSocialCapitalMovement, SocialCallout.SocialCapitalMovement, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void ShowCallout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialCallOutWidget:ShowCallout", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveCallout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialCallOutWidget:RemoveCallout", 0)
            UE_CALL_FUNCTION()
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialCallOutWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
    };


}
