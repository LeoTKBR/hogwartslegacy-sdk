#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SkeletonCurveReference.hpp>

namespace WSDK
{
    class UFloatProvider;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneActionAnimCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FSceneActionAnimCurve& operator=(const FSceneActionAnimCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkeletonCurveReference CurveName{}; // 0x0
        UFloatProvider* Value{}; // 0x8

        // Functions.
    };


}
