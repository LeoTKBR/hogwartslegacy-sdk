#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ESeasonEnum.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UStaticMesh;

    // Super Size: 0x220
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x10)
    class RC_UE4SS_SDK_API USeasonSelectorComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        TMap<ESeasonEnum, TSoftObjectPtr<UStaticMesh>> SeasonMeshes{}; // 0x218
        TArray<TSoftObjectPtr<UMaterialInterface>> SpringMaterials{}; // 0x268
        TArray<TSoftObjectPtr<UMaterialInterface>> SummerMaterials{}; // 0x278
        TArray<TSoftObjectPtr<UMaterialInterface>> FallMaterials{}; // 0x288
        TArray<TSoftObjectPtr<UMaterialInterface>> WinterMaterials{}; // 0x298
        uint8 padding_1[0x8]{}; // 0x2A8

        // Functions.
    };


}
