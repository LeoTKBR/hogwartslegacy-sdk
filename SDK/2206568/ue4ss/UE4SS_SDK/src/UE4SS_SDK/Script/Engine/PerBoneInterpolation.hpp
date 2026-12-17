#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPerBoneInterpolation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FPerBoneInterpolation& operator=(const FPerBoneInterpolation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference BoneReference{}; // 0x0
        float InterpolationSpeedPerSec{}; // 0x10

        // Functions.
    };


}
