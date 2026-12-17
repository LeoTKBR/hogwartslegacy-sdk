#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigAnimEasingType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigUnit_ChainHarmonics_Reach
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRigUnit_ChainHarmonics_Reach& operator=(const FRigUnit_ChainHarmonics_Reach& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bEnabled{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FVector ReachTarget{}; // 0x4
        FVector ReachAxis{}; // 0x10
        float ReachMinimum{}; // 0x1C
        float ReachMaximum{}; // 0x20
        EControlRigAnimEasingType ReachEase{}; // 0x24
        uint8 padding_2[0x3]{}; // 0x25

        // Functions.
    };


}
