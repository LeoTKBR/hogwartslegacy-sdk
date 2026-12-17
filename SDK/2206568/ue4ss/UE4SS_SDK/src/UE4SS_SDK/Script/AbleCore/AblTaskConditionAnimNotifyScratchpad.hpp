#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskConditionScratchpad.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAblAbilityContext;
    class UAnimationAsset;

    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTaskConditionAnimNotifyScratchpad : public WSDK::UAblTaskConditionScratchpad
    {
    public:
        // Properties.
        TSet<FName> EventNames{}; // 0x30
        uint8 padding_1[0x8]{}; // 0x80
        bool bEventReceived{}; // 0x88
        bool bEventExists{}; // 0x89
        uint8 padding_2[0x6]{}; // 0x8A

        // Functions.
        void OnAnimationPlayed(float InCurrentTime, UAnimationAsset* InAnimationAsset, UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblTaskConditionAnimNotifyScratchpad:OnAnimationPlayed", 24)
            UE_COPY_PROPERTY_CUSTOM(InCurrentTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAnimationAsset, UAnimationAsset*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
