#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneReferenceEx.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FIKDriver_GroundAdjustment_ReachControl
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FIKDriver_GroundAdjustment_ReachControl& operator=(const FIKDriver_GroundAdjustment_ReachControl& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReferenceEx BoneReference{}; // 0x0
        TArray<FBoneReferenceEx> EndEffectorBoneReferences{}; // 0x10
        float InterpSpeed{}; // 0x20
        float InterpDampingFactor{}; // 0x24
        float FilteringSpeed{}; // 0x28
        float FilteringDampingFactor{}; // 0x2C
        float LowestOrAverage{}; // 0x30
        float MaxControlAdjustment{}; // 0x34
        FName AlphaVariableName{}; // 0x38
        FName TargetTransformVariableName{}; // 0x40
        uint8 padding_1[0xC8]{}; // 0x48

        // Functions.
    };


}
