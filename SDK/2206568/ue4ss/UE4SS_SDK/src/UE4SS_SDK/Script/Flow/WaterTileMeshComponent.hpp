#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Flow/WaterMeshAccelerationStructure.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UInstancedStaticMeshComponent;
    class UMaterialInstanceDynamic;
    class URuntimeHierarchicalInstancedStaticMeshComponent;
    class UStaticMesh;
    class UTexture;

    // Super Size: 0x220
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UWaterTileMeshComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UStaticMesh* SubtileMesh{}; // 0x218
        FVector4 LakeRelativeOffsetAndExtents{}; // 0x220
        float LakeSize{}; // 0x230
        uint8 padding_1[0x4]{}; // 0x234
        UTexture* TextureDirAndDistToCoast{}; // 0x238
        UTexture* TextureFlowAndWaterDepth{}; // 0x240
        uint8 padding_2[0x40]{}; // 0x248
        FWaterMeshAccelerationStructure AccelerationStructure{}; // 0x288
        TArray<URuntimeHierarchicalInstancedStaticMeshComponent*> HierarchicalInstancedTilesComponents{}; // 0x2A8
        TArray<UInstancedStaticMeshComponent*> InstancedTilesComponents{}; // 0x2B8
        TArray<UMaterialInstanceDynamic*> WaterMaterialInstances{}; // 0x2C8
        uint8 padding_3[0x8]{}; // 0x2D8

        // Functions.
        void RebuildAccelerationStructure()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Flow.WaterTileMeshComponent:RebuildAccelerationStructure", 0)
            UE_CALL_FUNCTION()
        }
    };


}
