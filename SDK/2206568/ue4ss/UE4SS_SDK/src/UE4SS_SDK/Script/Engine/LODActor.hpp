#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HLODInstancingKey.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UHLODProxy;
    class UInstancedStaticMeshComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ALODActor : public WSDK::AActor
    {
    public:
        // Properties.
        UStaticMeshComponent* StaticMeshComponent{}; // 0x248
        TMap<FHLODInstancingKey, UInstancedStaticMeshComponent*> InstancedStaticMeshComponents{}; // 0x250
        UHLODProxy* Proxy{}; // 0x2A0
        FName Key{}; // 0x2A8
        float LODDrawDistance{}; // 0x2B0
        int32 LodLevel{}; // 0x2B4
        TArray<AActor*> SubActors{}; // 0x2B8
        uint8 CachedNumHLODLevels{}; // 0x2C8
        uint8 padding_1[0x7]{}; // 0x2C9

        // Functions.
    };


}
