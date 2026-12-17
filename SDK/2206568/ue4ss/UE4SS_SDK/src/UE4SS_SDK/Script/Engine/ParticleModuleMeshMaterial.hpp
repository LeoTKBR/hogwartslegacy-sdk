#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleMaterialBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleMeshMaterial : public WSDK::UParticleModuleMaterialBase
    {
    public:
        // Properties.
        TArray<UMaterialInterface*> MeshMaterials{}; // 0x30

        // Functions.
    };


}
