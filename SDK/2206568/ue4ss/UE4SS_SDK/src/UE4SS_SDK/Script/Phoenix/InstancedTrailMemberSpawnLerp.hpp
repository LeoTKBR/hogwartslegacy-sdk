#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInstancedTrailMemberSpawnLerp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FInstancedTrailMemberSpawnLerp& operator=(const FInstancedTrailMemberSpawnLerp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRuntimeFloatCurve Curve{}; // 0x0
        FVector RotateAxis{}; // 0x88
        bool bRotateAxis{}; // 0x94
        uint8 padding_1[0x3]{}; // 0x95
        float RotateDegrees{}; // 0x98
        uint8 padding_2[0x4]{}; // 0x9C

        // Functions.
    };


}
