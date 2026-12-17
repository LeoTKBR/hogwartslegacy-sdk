#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/TickAssetPlayerProxy_WeightedNotify.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/AnimationAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAnimAsset_TickAssetPlayerProxy : public WSDK::UAnimationAsset
    {
    public:
        // Properties.
        TArray<FTickAssetPlayerProxy_WeightedNotify> WeightedNotifies{}; // 0x80
        FTransform ActorMoveDelta{}; // 0x90
        float ActorMoveDeltaWeight{}; // 0xC0
        uint8 padding_1[0xC]{}; // 0xC4

        // Functions.
    };


}
