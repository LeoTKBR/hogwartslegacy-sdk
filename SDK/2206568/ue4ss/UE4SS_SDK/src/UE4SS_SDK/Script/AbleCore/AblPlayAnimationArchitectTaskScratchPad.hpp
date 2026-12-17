#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class UAnimationAsset;

    // Super Size: 0x28
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayAnimationArchitectTaskScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        AActor* TargetActor{}; // 0x28
        FMulticastScriptDelegate OnAnimationPlayedDelegate{}; // 0x30
        UAnimationAsset* AnimationAsset{}; // 0x40
        TArray<UAnimationAsset*> BlendTrackAnimationAssets{}; // 0x48
        float AssetEndTimeAdjust{}; // 0x58
        uint8 padding_1[0x4]{}; // 0x5C
        FAlphaBlend BlendIn{}; // 0x60
        FAlphaBlend BlendOut{}; // 0x90
        uint8 padding_2[0x68]{}; // 0xC0

        // Functions.
    };


}
