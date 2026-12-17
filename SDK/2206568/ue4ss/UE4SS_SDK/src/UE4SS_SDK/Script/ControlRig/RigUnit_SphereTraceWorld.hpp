#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_SphereTraceWorld : public WSDK::FRigUnit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FRigUnit_SphereTraceWorld& operator=(const FRigUnit_SphereTraceWorld& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Start{}; // 0x8
        FVector End{}; // 0x14
        TEnumAsByte<ECollisionChannel> Channel{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x21
        float Radius{}; // 0x24
        bool bHit{}; // 0x28
        uint8 padding_2[0x3]{}; // 0x29
        FVector HitLocation{}; // 0x2C
        FVector HitNormal{}; // 0x38
        uint8 padding_3[0x4]{}; // 0x44

        // Functions.
    };


}
