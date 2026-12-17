#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ERotatorQuantization.hpp>
#include <UE4SS_SDK/Script/Engine/EVectorQuantization.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRepMovement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FRepMovement& operator=(const FRepMovement& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector LinearVelocity{}; // 0x0
        FVector AngularVelocity{}; // 0xC
        FVector Location{}; // 0x18
        FRotator Rotation{}; // 0x24
        uint8 bSimulatedPhysicSleep : 1{}; // 0x30 (0x1)
        uint8 bRepPhysics : 1{}; // 0x30 (0x2)
        uint8 padding_1 : 1{}; // 0x30 (0x4)
        uint8 padding_2 : 1{}; // 0x30 (0x8)
        uint8 padding_3 : 1{}; // 0x30 (0x10)
        uint8 padding_4 : 1{}; // 0x30 (0x20)
        uint8 padding_5 : 1{}; // 0x30 (0x40)
        uint8 padding_6 : 1{}; // 0x30 (0x80)
        EVectorQuantization LocationQuantizationLevel{}; // 0x31
        EVectorQuantization VelocityQuantizationLevel{}; // 0x32
        ERotatorQuantization RotationQuantizationLevel{}; // 0x33

        // Functions.
    };


}
