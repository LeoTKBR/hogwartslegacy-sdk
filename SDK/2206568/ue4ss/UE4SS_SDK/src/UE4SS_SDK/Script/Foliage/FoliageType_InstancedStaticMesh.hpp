#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ESeasonEnum.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <UE4SS_SDK/Script/Foliage/FoliageType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UFoliageInstancedStaticMeshComponent;
    class UMaterialInterface;
    class UStaticMesh;

    // Super Size: 0x3B8
    // Size: 0x468 (unaligned: 0x468, alignment: 0x8)
    class RC_UE4SS_SDK_API UFoliageType_InstancedStaticMesh : public WSDK::UFoliageType
    {
    public:
        // Properties.
        UStaticMesh* Mesh{}; // 0x3B8
        TArray<UMaterialInterface*> OverrideMaterials{}; // 0x3C0
        TSubclassOf<UFoliageInstancedStaticMeshComponent> ComponentClass{}; // 0x3D0
        TMap<ESeasonEnum, TSoftObjectPtr<UStaticMesh>> OverrideMeshes{}; // 0x3D8
        TArray<TSoftObjectPtr<UMaterialInterface>> SpringOverrideMaterials{}; // 0x428
        TArray<TSoftObjectPtr<UMaterialInterface>> SummerOverrideMaterials{}; // 0x438
        TArray<TSoftObjectPtr<UMaterialInterface>> FallOverrideMaterials{}; // 0x448
        TArray<TSoftObjectPtr<UMaterialInterface>> WinterOverrideMaterials{}; // 0x458

        // Functions.
    };


}
