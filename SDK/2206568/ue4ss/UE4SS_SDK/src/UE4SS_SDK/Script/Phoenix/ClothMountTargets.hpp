#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FClothMountTargets
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FClothMountTargets& operator=(const FClothMountTargets& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTransformProvider* RightClothTargetTransform{}; // 0x0
        UTransformProvider* HipsClothTargetTransform{}; // 0x8
        UTransformProvider* LeftClothTargetTransform{}; // 0x10

        // Functions.
    };


}
