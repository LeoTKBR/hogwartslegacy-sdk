#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Flow/LakeParameterGeneratorBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API ULakeParameterGenerator : public WSDK::ULakeParameterGeneratorBase
    {
    public:
        // Properties.
        TArray<UMaterialInterface*> WaterMaterials{}; // 0x28
        float WindWeight{}; // 0x38
        bool bUseFixedWindVelocity{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D
        FVector2D FixedWindVelocity{}; // 0x40
        float WindCoastFalloffDistance{}; // 0x48
        float Choppiness{}; // 0x4C
        float WaveGravity{}; // 0x50
        int32 RandomSeed{}; // 0x54
        float ShallowWaterAttenuation{}; // 0x58
        float WaveGravityVariance{}; // 0x5C

        // Functions.
    };


}
