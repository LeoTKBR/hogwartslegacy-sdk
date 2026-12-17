#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleVectorFieldBase.hpp>

namespace WSDK
{
    class UVectorField;

    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleVectorFieldLocal : public WSDK::UParticleModuleVectorFieldBase
    {
    public:
        // Properties.
        UVectorField* VectorField{}; // 0x30
        FVector RelativeTranslation{}; // 0x38
        FRotator RelativeRotation{}; // 0x44
        FVector RelativeScale3D{}; // 0x50
        float Intensity{}; // 0x5C
        float Tightness{}; // 0x60
        uint8 bIgnoreComponentTransform : 1{}; // 0x64 (0x1)
        uint8 bTileX : 1{}; // 0x64 (0x2)
        uint8 bTileY : 1{}; // 0x64 (0x4)
        uint8 bTileZ : 1{}; // 0x64 (0x8)
        uint8 bUseFixDT : 1{}; // 0x64 (0x10)
        uint8 padding_1[0x3]{}; // 0x65

        // Functions.
    };


}
