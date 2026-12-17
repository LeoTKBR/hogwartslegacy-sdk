#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPoseUtilityIK
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FPoseUtilityIK& operator=(const FPoseUtilityIK& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference Base{}; // 0x0
        FVector LocalHinge{}; // 0x10
        FBoneReference Effector{}; // 0x1C
        FBoneReference Target{}; // 0x2C

        // Functions.
    };


}
