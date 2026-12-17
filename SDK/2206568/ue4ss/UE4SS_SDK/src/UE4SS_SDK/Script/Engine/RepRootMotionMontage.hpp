#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionSourceGroup.hpp>
#include <UE4SS_SDK/Script/Engine/Vector_NetQuantize10.hpp>
#include <UE4SS_SDK/Script/Engine/Vector_NetQuantize100.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimMontage;
    class UPrimitiveComponent;

    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRepRootMotionMontage
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FRepRootMotionMontage& operator=(const FRepRootMotionMontage& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIsActive{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        UAnimMontage* AnimMontage{}; // 0x8
        float Position{}; // 0x10
        FVector_NetQuantize100 Location{}; // 0x14
        FRotator Rotation{}; // 0x20
        uint8 padding_2[0x4]{}; // 0x2C
        UPrimitiveComponent* MovementBase{}; // 0x30
        FName MovementBaseBoneName{}; // 0x38
        bool bRelativePosition{}; // 0x40
        bool bRelativeRotation{}; // 0x41
        uint8 padding_3[0x6]{}; // 0x42
        FRootMotionSourceGroup AuthoritativeRootMotion{}; // 0x48
        FVector_NetQuantize10 Acceleration{}; // 0x80
        FVector_NetQuantize10 LinearVelocity{}; // 0x8C

        // Functions.
    };


}
