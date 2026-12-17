#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/Vector_NetQuantize100.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBasedMovementInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FBasedMovementInfo& operator=(const FBasedMovementInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPrimitiveComponent* MovementBase{}; // 0x0
        FName BoneName{}; // 0x8
        FVector_NetQuantize100 Location{}; // 0x10
        FRotator Rotation{}; // 0x1C
        bool bServerHasBaseComponent{}; // 0x28
        bool bRelativeRotation{}; // 0x29
        bool bServerHasVelocity{}; // 0x2A
        uint8 padding_1[0x5]{}; // 0x2B

        // Functions.
    };


}
