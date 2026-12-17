#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UStaticMesh;
    class UStaticMeshComponent;

    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UHoudiniMeshSplitInstancerComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        TArray<UStaticMeshComponent*> Instances{}; // 0x218
        UMaterialInterface* OverrideMaterial{}; // 0x228
        UStaticMesh* InstancedMesh{}; // 0x230
        uint8 padding_1[0x8]{}; // 0x238

        // Functions.
    };


}
