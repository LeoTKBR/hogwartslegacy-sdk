#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x2E8
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UOwlMailNotification : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.

        // Functions.
        int32 PlayMailDialogLine(FString& MailID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OwlMailNotification:PlayMailDialogLine", 20)
            UE_COPY_PROPERTY_CUSTOM(MailID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
    };


}
