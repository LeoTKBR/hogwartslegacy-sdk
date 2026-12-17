#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAblAbilityContext;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCustomEventListenerScratchpad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28

        // Functions.
        void OnCustomEvent(UAblAbilityContext* Context, UAblAbilityContext* CallerContext, FName EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblCustomEventListenerScratchpad:OnCustomEvent", 24)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallerContext, UAblAbilityContext*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
