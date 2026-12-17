#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayerReference.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimationAsset;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPerClipLayerGroupLayer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FPerClipLayerGroupLayer& operator=(const FPerClipLayerGroupLayer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAnimationAsset* LayerAnimation{}; // 0x0
        FName LayerName{}; // 0x8
        FAnimationRequestLayerReference LayerReference{}; // 0x10
        bool ScaleToFit{}; // 0x18
        uint8 padding_1[0x7]{}; // 0x19

        // Functions.
    };


}
