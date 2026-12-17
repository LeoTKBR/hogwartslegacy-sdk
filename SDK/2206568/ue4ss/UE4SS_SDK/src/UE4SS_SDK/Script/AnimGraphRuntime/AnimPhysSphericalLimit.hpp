#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/ESphericalLimitType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimPhysSphericalLimit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FAnimPhysSphericalLimit& operator=(const FAnimPhysSphericalLimit& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference DrivingBone{}; // 0x0
        FVector SphereLocalOffset{}; // 0x10
        float LimitRadius{}; // 0x1C
        ESphericalLimitType LimitType{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x21

        // Functions.
    };


}
