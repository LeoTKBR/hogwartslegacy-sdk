#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ConstraintInstanceBase.hpp>
#include <UE4SS_SDK/Script/Engine/ConstraintProfileProperties.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConstraintInstance : public WSDK::FConstraintInstanceBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1D0;
        }

        FConstraintInstance& operator=(const FConstraintInstance& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName JointName{}; // 0x18
        FName ConstraintBone1{}; // 0x20
        FName ConstraintBone2{}; // 0x28
        FVector Pos1{}; // 0x30
        FVector PriAxis1{}; // 0x3C
        FVector SecAxis1{}; // 0x48
        FVector Pos2{}; // 0x54
        FVector PriAxis2{}; // 0x60
        FVector SecAxis2{}; // 0x6C
        FRotator AngularRotationOffset{}; // 0x78
        uint8 bScaleLinearLimits : 1{}; // 0x84 (0x1)
        uint8 padding_1 : 1{}; // 0x84 (0x2)
        uint8 padding_2 : 1{}; // 0x84 (0x4)
        uint8 padding_3 : 1{}; // 0x84 (0x8)
        uint8 padding_4 : 1{}; // 0x84 (0x10)
        uint8 padding_5 : 1{}; // 0x84 (0x20)
        uint8 padding_6 : 1{}; // 0x84 (0x40)
        uint8 padding_7 : 1{}; // 0x84 (0x80)
        uint8 padding_8[0x7]{}; // 0x85
        FConstraintProfileProperties ProfileInstance{}; // 0x8C
        uint8 padding_9[0x2C]{}; // 0x1A4

        // Functions.
    };


}
