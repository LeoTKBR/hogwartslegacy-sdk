#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectAsset_AssetProxy.hpp>

namespace WSDK
{
    class UAnimationAsset;

    // Super Size: 0x10
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimationArchitectAsset_AssetProxy : public WSDK::FBaseArchitectAsset_AssetProxy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAnimationArchitectAsset_AssetProxy& operator=(const FAnimationArchitectAsset_AssetProxy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAnimationAsset* AnimationAsset{}; // 0x10
        float Probability{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
