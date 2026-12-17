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
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FIKDriver_LedgeContactHandControl
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FIKDriver_LedgeContactHandControl& operator=(const FIKDriver_LedgeContactHandControl& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName AlphaVariableName{}; // 0x0
        FName TargetTransformVariableName{}; // 0x8
        FBoneReferenceEx BoneReference{}; // 0x10
        float SweepRadius{}; // 0x20
        FVector LedgeLocationRelativeToBone{}; // 0x24
        uint8 padding_1[0xA0]{}; // 0x30

        // Functions.
    };


}
