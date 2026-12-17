#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimGroupInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Blueprint.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USkeleton;

    // Super Size: 0xA0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimBlueprint : public WSDK::UBlueprint
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xA0
        USkeleton* TargetSkeleton{}; // 0xA8
        TArray<FAnimGroupInfo> Groups{}; // 0xB0
        bool bUseMultiThreadedAnimationUpdate{}; // 0xC0
        bool bWarnAboutBlueprintUsage{}; // 0xC1
        uint8 padding_2[0x6]{}; // 0xC2

        // Functions.
    };


}
