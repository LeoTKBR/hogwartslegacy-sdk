#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API UTooltipWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.

        // Functions.
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TooltipWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
    };


}
