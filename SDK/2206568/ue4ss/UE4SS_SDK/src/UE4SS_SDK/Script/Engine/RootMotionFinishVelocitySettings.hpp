#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ERootMotionFinishVelocityMode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRootMotionFinishVelocitySettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FRootMotionFinishVelocitySettings& operator=(const FRootMotionFinishVelocitySettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ERootMotionFinishVelocityMode Mode{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FVector SetVelocity{}; // 0x4
        float ClampVelocity{}; // 0x10

        // Functions.
    };


}
