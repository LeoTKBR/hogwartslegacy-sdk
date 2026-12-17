#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    class UVectorField;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x10)
    struct RC_UE4SS_SDK_API FGPUSpriteLocalVectorFieldInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FGPUSpriteLocalVectorFieldInfo& operator=(const FGPUSpriteLocalVectorFieldInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UVectorField* Field{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x8
        FTransform Transform{}; // 0x10
        FRotator MinInitialRotation{}; // 0x40
        FRotator MaxInitialRotation{}; // 0x4C
        FRotator RotationRate{}; // 0x58
        float Intensity{}; // 0x64
        float Tightness{}; // 0x68
        uint8 bIgnoreComponentTransform : 1{}; // 0x6C (0x1)
        uint8 bTileX : 1{}; // 0x6C (0x2)
        uint8 bTileY : 1{}; // 0x6C (0x4)
        uint8 bTileZ : 1{}; // 0x6C (0x8)
        uint8 bUseFixDT : 1{}; // 0x6C (0x10)
        uint8 padding_2[0x3]{}; // 0x6D

        // Functions.
    };


}
