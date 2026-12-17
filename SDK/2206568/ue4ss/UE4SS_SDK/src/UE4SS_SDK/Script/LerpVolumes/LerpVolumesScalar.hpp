#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesInterpolantPCs.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLerpVolumesScalar : public WSDK::FLerpVolumesInterpolantPCs
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FLerpVolumesScalar& operator=(const FLerpVolumesScalar& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0x20
        float MinValue{}; // 0x24
        float MaxValue{}; // 0x28
        uint8 bClampMinValue : 1{}; // 0x2C (0x1)
        uint8 bClampMaxValue : 1{}; // 0x2C (0x2)
        uint8 bNormalizeValue : 1{}; // 0x2C (0x4)
        uint8 padding_1[0x3]{}; // 0x2D

        // Functions.
    };


}
