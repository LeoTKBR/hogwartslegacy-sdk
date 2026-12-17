#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_TwoBoneIKSimpleVectors : public WSDK::FRigUnit_HighlevelBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FRigUnit_TwoBoneIKSimpleVectors& operator=(const FRigUnit_TwoBoneIKSimpleVectors& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Root{}; // 0x8
        FVector PoleVector{}; // 0x14
        FVector Effector{}; // 0x20
        bool bEnableStretch{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D
        float StretchStartRatio{}; // 0x30
        float StretchMaximumRatio{}; // 0x34
        float BoneALength{}; // 0x38
        float BoneBLength{}; // 0x3C
        FVector Elbow{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x4C

        // Functions.
    };


}
