#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneActionState_WeatherSequence.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMeshComponent;
    class UObject;

    // Super Size: 0x50
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_WeatherSequenceCameraMesh : public WSDK::USceneActionState_WeatherSequence
    {
    public:
        // Properties.
        UObject* Mesh{}; // 0x50
        UMeshComponent* MeshComponent{}; // 0x58
        TArray<UMaterialInstanceDynamic*> MIDs{}; // 0x60
        bool bInInterval{}; // 0x70
        bool bSpawned{}; // 0x71
        uint8 padding_1[0x16]{}; // 0x72

        // Functions.
    };


}
