#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneReferenceEx.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x130 (unaligned: 0x130, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FIKDriver_LedgeContactFootControl
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x130;
        }

        FIKDriver_LedgeContactFootControl& operator=(const FIKDriver_LedgeContactFootControl& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName AlphaVariableName{}; // 0x0
        FName TargetTransformVariableName{}; // 0x8
        FName ExtensionVariableName{}; // 0x10
        FName ToeTransformVariableName{}; // 0x18
        FBoneReferenceEx BoneReference{}; // 0x20
        FBoneReferenceEx ToeBoneReference{}; // 0x30
        float SweepRadius{}; // 0x40
        FVector WallLocationRelativeToBone{}; // 0x44
        float MaxLegExtension{}; // 0x50
        uint8 padding_1[0xDC]{}; // 0x54

        // Functions.
    };


}
