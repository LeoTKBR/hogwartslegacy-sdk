#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_SlideChain_WorkData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FRigUnit_SlideChain_WorkData& operator=(const FRigUnit_SlideChain_WorkData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ChainLength{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<float> ItemSegments{}; // 0x8
        TArray<FCachedRigElement> CachedItems{}; // 0x18
        TArray<FTransform> Transforms{}; // 0x28
        TArray<FTransform> BlendedTransforms{}; // 0x38

        // Functions.
    };


}
