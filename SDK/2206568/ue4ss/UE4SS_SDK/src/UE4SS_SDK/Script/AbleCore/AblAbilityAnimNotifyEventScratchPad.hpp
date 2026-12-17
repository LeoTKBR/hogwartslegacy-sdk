#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityEventScratchPad.hpp>

namespace WSDK
{
    class UAblAbilityContext;
    class UAnimationAsset;

    // Super Size: 0x48
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAbilityAnimNotifyEventScratchPad : public WSDK::UAblAbilityEventScratchPad
    {
    public:
        // Properties.

        // Functions.
        void OnAnimationPlayed(float InCurrentTime, UAnimationAsset* InAnimationAsset, UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityAnimNotifyEventScratchPad:OnAnimationPlayed", 24)
            UE_COPY_PROPERTY_CUSTOM(InCurrentTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAnimationAsset, UAnimationAsset*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
