#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/WorldBaseHeights.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/WorldBaseHeightsTracker.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UExponentialHeightFogComponent;
    class UObject;
    class USceneComponent;
    class UVolumetricCloudsComponent;
    class UWorld;

    // Super Size: 0x28
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldBaseHeightSingleton : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FWorldBaseHeights Base{}; // 0x28
        FWorldBaseHeightsTracker Offsets{}; // 0x34
        FWorldBaseHeights Final{}; // 0x44
        int32 UpdateDisable{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54
        UWorld* OwningWorld{}; // 0x58
        TWeakObjectPtr<UExponentialHeightFogComponent> SetFogComponent{}; // 0x60
        TWeakObjectPtr<UVolumetricCloudsComponent> SetCloudsComponent{}; // 0x68
        TWeakObjectPtr<USceneComponent> SetAtmosphereComponent{}; // 0x70
        TWeakObjectPtr<UExponentialHeightFogComponent> CachedFogComponent{}; // 0x78
        TWeakObjectPtr<UVolumetricCloudsComponent> CachedCloudsComponent{}; // 0x80
        TWeakObjectPtr<USceneComponent> CachedAtmosphereComponent{}; // 0x88
        TArray<TWeakObjectPtr<AActor>> BaseOverrides{}; // 0x90
        TArray<TWeakObjectPtr<UObject>> BaseHeightObjects{}; // 0xA0

        // Functions.
    };


}
