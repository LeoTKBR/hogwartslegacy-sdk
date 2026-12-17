#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UPreviewMesh;

    // Super Size: 0x28
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshOpPreviewWithBackgroundCompute : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x28
        UPreviewMesh* PreviewMesh{}; // 0x58
        TArray<UMaterialInterface*> StandardMaterials{}; // 0x60
        UMaterialInterface* OverrideMaterial{}; // 0x70
        UMaterialInterface* WorkingMaterial{}; // 0x78
        uint8 padding_2[0x10]{}; // 0x80

        // Functions.
    };


}
