#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneReferenceEx.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FIKDriver_LedgeContactHipsControl
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FIKDriver_LedgeContactHipsControl& operator=(const FIKDriver_LedgeContactHipsControl& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName AlphaVariableName{}; // 0x0
        FName TargetTransformVariableName{}; // 0x8
        FBoneReferenceEx BoneReference{}; // 0x10
        float MaxRotationAngleAwayFromWall{}; // 0x20
        float MinDistanceFromWall{}; // 0x24
        uint8 padding_1[0x88]{}; // 0x28

        // Functions.
    };


}
