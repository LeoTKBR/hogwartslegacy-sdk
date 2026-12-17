#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x44 (unaligned: 0x44, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkinFXStandardParamsBounds
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x44;
        }

        FSkinFXStandardParamsBounds& operator=(const FSkinFXStandardParamsBounds& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Sphere{}; // 0x0
        FName BoxMin{}; // 0x8
        FName BoxMax{}; // 0x10
        FName BoxCenter{}; // 0x18
        FName BoxExtent{}; // 0x20
        FName ScreenSpaceBoxMinMax{}; // 0x28
        FName ScreenSpaceBoxCenterExtent{}; // 0x30
        FName ScreenSpaceBoundingCircle{}; // 0x38
        uint8 bSphere : 1{}; // 0x40 (0x1)
        uint8 bBoxMin : 1{}; // 0x40 (0x2)
        uint8 bBoxMax : 1{}; // 0x40 (0x4)
        uint8 bBoxCenter : 1{}; // 0x40 (0x8)
        uint8 bBoxExtent : 1{}; // 0x40 (0x10)
        uint8 bScreenSpaceBoxMinMax : 1{}; // 0x40 (0x20)
        uint8 bScreenSpaceBoxCenterExtent : 1{}; // 0x40 (0x40)
        uint8 bScreenSpaceBoundingCircle : 1{}; // 0x40 (0x80)
        uint8 padding_1[0x3]{}; // 0x41

        // Functions.
    };


}
