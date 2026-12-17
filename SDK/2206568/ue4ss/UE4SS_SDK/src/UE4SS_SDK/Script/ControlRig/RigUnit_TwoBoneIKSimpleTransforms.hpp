#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_TwoBoneIKSimpleTransforms : public WSDK::FRigUnit_HighlevelBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FRigUnit_TwoBoneIKSimpleTransforms& operator=(const FRigUnit_TwoBoneIKSimpleTransforms& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FTransform Root{}; // 0x10
        FVector PoleVector{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x4C
        FTransform Effector{}; // 0x50
        FVector PrimaryAxis{}; // 0x80
        FVector SecondaryAxis{}; // 0x8C
        float SecondaryAxisWeight{}; // 0x98
        bool bEnableStretch{}; // 0x9C
        uint8 padding_3[0x3]{}; // 0x9D
        float StretchStartRatio{}; // 0xA0
        float StretchMaximumRatio{}; // 0xA4
        float BoneALength{}; // 0xA8
        float BoneBLength{}; // 0xAC
        FTransform Elbow{}; // 0xB0

        // Functions.
    };


}
