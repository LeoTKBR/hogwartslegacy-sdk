#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/MovementComponent.hpp>

namespace WSDK
{
    // Super Size: 0x110
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API URotatingMovementComponent : public WSDK::UMovementComponent
    {
    public:
        // Properties.
        FRotator RotationRate{}; // 0x110
        FVector PivotTranslation{}; // 0x11C
        uint8 bRotationInLocalSpace : 1{}; // 0x128 (0x1)
        uint8 padding_1[0x7]{}; // 0x129

        // Functions.
    };


}
