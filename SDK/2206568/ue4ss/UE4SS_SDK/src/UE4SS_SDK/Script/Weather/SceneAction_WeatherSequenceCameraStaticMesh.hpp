#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceCameraMesh.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0xD0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceCameraStaticMesh : public WSDK::USceneAction_WeatherSequenceCameraMesh
    {
    public:
        // Properties.
        TSoftObjectPtr<UStaticMesh> Mesh{}; // 0xD0

        // Functions.
    };


}
