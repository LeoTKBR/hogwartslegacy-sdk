#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblAbilityContext;
    class UAnimationAsset;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchTaskScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        TArray<FKey> CachedKeys{}; // 0x28
        uint8 padding_1[0x10]{}; // 0x38
        bool bEventReceived{}; // 0x48
        bool bEventExists{}; // 0x49
        bool bCanEverPassConditions{}; // 0x4A
        uint8 padding_2[0x5]{}; // 0x4B

        // Functions.
        void OnAnimationPlayed(float InCurrentTime, UAnimationAsset* InAnimationAsset, UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblBranchTaskScratchPad:OnAnimationPlayed", 24)
            UE_COPY_PROPERTY_CUSTOM(InCurrentTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAnimationAsset, UAnimationAsset*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
