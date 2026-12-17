#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/MeshOffset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialInterface;
    class UStaticMesh;

    // Super Size: 0x248
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API ALODProxyContainer : public WSDK::AActor
    {
    public:
        // Properties.
        UStaticMesh* BaseProxyMesh{}; // 0x248
        TArray<UStaticMesh*> AdditionalProxyMeshes{}; // 0x250
        TArray<UStaticMesh*> WinterProxyMeshes{}; // 0x260
        TArray<FMeshOffset> MeshOffset{}; // 0x270
        UStaticMesh* AlphaMesh{}; // 0x280
        AActor* LandscapeMeshProxyActor{}; // 0x288
        UMaterialInterface* DefaultMaterial{}; // 0x290
        UMaterialInterface* FallMaterial{}; // 0x298
        UMaterialInterface* WinterMaterial{}; // 0x2A0
        UStaticMesh* LandscapeStaticMesh{}; // 0x2A8

        // Functions.
    };


}
