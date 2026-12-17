#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EOrientationTargetKind2.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigUnit_CurveRotation_Target
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRigUnit_CurveRotation_Target& operator=(const FRigUnit_CurveRotation_Target& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float weight{}; // 0x0
        FVector Axis{}; // 0x4
        FVector Target{}; // 0x10
        EOrientationTargetKind2 Kind{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D
        FName Space{}; // 0x20

        // Functions.
    };


}
