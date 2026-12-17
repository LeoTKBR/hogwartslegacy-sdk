#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPoseDriverTransform
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FPoseDriverTransform& operator=(const FPoseDriverTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector TargetTranslation{}; // 0x0
        FRotator TargetRotation{}; // 0xC

        // Functions.
    };


}
