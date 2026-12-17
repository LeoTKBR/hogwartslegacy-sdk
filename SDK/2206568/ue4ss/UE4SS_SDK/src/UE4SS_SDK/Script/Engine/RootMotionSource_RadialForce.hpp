#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionSource.hpp>

namespace WSDK
{
    class AActor;
    class UCurveFloat;

    // Super Size: 0xA0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRootMotionSource_RadialForce : public WSDK::FRootMotionSource
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FRootMotionSource_RadialForce& operator=(const FRootMotionSource_RadialForce& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Location{}; // 0x98
        uint8 padding_1[0x4]{}; // 0xA4
        AActor* locationActor{}; // 0xA8
        float Radius{}; // 0xB0
        float Strength{}; // 0xB4
        bool bIsPush{}; // 0xB8
        bool bNoZForce{}; // 0xB9
        uint8 padding_2[0x6]{}; // 0xBA
        UCurveFloat* StrengthDistanceFalloff{}; // 0xC0
        UCurveFloat* StrengthOverTime{}; // 0xC8
        bool bUseFixedWorldDirection{}; // 0xD0
        uint8 padding_3[0x3]{}; // 0xD1
        FRotator FixedWorldDirection{}; // 0xD4

        // Functions.
    };


}
