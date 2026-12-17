#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKey.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherStormState.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSurfaceCharacterFXState.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AFullScreenWeatherDecalActor;
    class AWeatherAnimationBlueprint;
    class AWeatherCoverageBlueprint;
    class UMaterialPermuterLoadingBundle;
    class UMaterialSwapSphereSelectionComponent;
    class UObject;
    class UWeatherSurfaceDataAsset;

    // Super Size: 0x28
    // Size: 0x170 (unaligned: 0x170, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherStorm : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TWeakObjectPtr<AActor> ParentActor{}; // 0x28
        TWeakObjectPtr<UObject> StormOwner{}; // 0x30
        UWeatherSurfaceDataAsset* SurfaceData{}; // 0x38
        FWeatherStormState StormState{}; // 0x40
        AFullScreenWeatherDecalActor* WeatherDecal{}; // 0x60
        AWeatherAnimationBlueprint* WeatherAnimationActor{}; // 0x68
        AWeatherCoverageBlueprint* WeatherCoverageActor{}; // 0x70
        UMaterialSwapSphereSelectionComponent* WeatherSwapper{}; // 0x78
        UMaterialPermuterLoadingBundle* CharacterFXLoadingBundle{}; // 0x80
        TMap<TWeakObjectPtr<AActor>, FWeatherSurfaceCharacterFXState> CharacterFX{}; // 0x88
        uint8 padding_1[0x8]{}; // 0xD8
        FMaterialPermuterKey WeatherGroupKey{}; // 0xE0
        uint8 padding_2[0x78]{}; // 0xF0
        FTimerHandle StormEndTimerHandle{}; // 0x168

        // Functions.
        void TickStormWeatherLerpOut()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherStorm:TickStormWeatherLerpOut", 0)
            UE_CALL_FUNCTION()
        }
    };


}
