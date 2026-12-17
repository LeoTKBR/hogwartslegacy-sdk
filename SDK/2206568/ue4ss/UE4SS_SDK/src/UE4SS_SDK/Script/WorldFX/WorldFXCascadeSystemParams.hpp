#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystemParamColor.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystemParamMaterial.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystemParamScalar.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystemParamScalarRand.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystemParamVector.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystemParamVectorRand.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystemParamVectorUnitRand.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldFXCascadeSystemParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FWorldFXCascadeSystemParams& operator=(const FWorldFXCascadeSystemParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FWorldFXCascadeSystemParamScalar> Scalars{}; // 0x0
        TArray<FWorldFXCascadeSystemParamScalarRand> ScalarRands{}; // 0x10
        TArray<FWorldFXCascadeSystemParamVector> Vectors{}; // 0x20
        TArray<FWorldFXCascadeSystemParamVectorRand> VectorRands{}; // 0x30
        TArray<FWorldFXCascadeSystemParamVectorUnitRand> VectorUnitRands{}; // 0x40
        TArray<FWorldFXCascadeSystemParamColor> Colors{}; // 0x50
        TArray<FWorldFXCascadeSystemParamMaterial> Materials{}; // 0x60

        // Functions.
    };


}
