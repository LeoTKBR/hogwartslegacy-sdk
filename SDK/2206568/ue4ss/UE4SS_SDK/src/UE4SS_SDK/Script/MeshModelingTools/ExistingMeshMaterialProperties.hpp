#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ESetMeshMaterialMode.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UExistingMeshMaterialProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        ESetMeshMaterialMode MaterialMode{}; // 0x60
        uint8 padding_1[0x3]{}; // 0x61
        float CheckerDensity{}; // 0x64
        UMaterialInterface* OverrideMaterial{}; // 0x68
        UMaterialInstanceDynamic* CheckerMaterial{}; // 0x70

        // Functions.
    };


}
