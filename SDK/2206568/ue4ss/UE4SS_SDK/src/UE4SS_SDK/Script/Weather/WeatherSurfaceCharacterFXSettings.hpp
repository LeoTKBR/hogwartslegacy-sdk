#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSurfaceCharacterFXParameter.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;
    class UAkAudioEvent;
    class UNiagaraSystem;

    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherSurfaceCharacterFXSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FWeatherSurfaceCharacterFXSettings& operator=(const FWeatherSurfaceCharacterFXSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<ASkinFXDefinition> SkinFX{}; // 0x0
        FName SkinFXStormLocalCoverageParameter{}; // 0x8
        FWeatherSurfaceCharacterFXParameter SkinFXParameter{}; // 0x10
        FWeatherSurfaceCharacterFXParameter SkinFXParameterExtra{}; // 0x20
        UNiagaraSystem* NiagaraVFX{}; // 0x30
        FName NiagaraVFXSpawnRateMultiply{}; // 0x38
        FName NiagaraVFXStormLocalCoverageParameter{}; // 0x40
        UAkAudioEvent* StartSoundFX{}; // 0x48
        UAkAudioEvent* EndSoundFX{}; // 0x50
        float FullCoverageMinutes{}; // 0x58
        float FullDryMinutes{}; // 0x5C
        float ClampCoverage{}; // 0x60
        float LocalCoverateRateFilter{}; // 0x64
        TArray<FName> SwapCharacterClassNames{}; // 0x68
        TArray<FName> NoSwapActorTags{}; // 0x78
        FName AlwaysOutdoorsActorTag{}; // 0x88
        FName PreferredInsideComponentName{}; // 0x90
        uint8 bSetSkinFXStormLocalCoverageParameter : 1{}; // 0x98 (0x1)
        uint8 bSetNiagaraVFXSpawnRateMultiply : 1{}; // 0x98 (0x2)
        uint8 bSetNiagaraVFXStormLocalCoverageParameter : 1{}; // 0x98 (0x4)
        uint8 padding_1[0x7]{}; // 0x99

        // Functions.
    };


}
