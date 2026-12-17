#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/Weather/EWeatherSurfaceCharacterFXWetState.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSurfaceCharacterFXSettings.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class USaveReceivesWeatherDecalsStateActor;
    class USceneComponent;
    class USkinFXComponent;

    // Super Size: 0x0
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherSurfaceCharacterFXState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x140;
        }

        FWeatherSurfaceCharacterFXState& operator=(const FWeatherSurfaceCharacterFXState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FWeatherSurfaceCharacterFXSettings Settings{}; // 0x0
        USkinFXComponent* SkinFX{}; // 0xA0
        FName SkinFXName{}; // 0xA8
        UNiagaraComponent* NiagaraVFX{}; // 0xB0
        USaveReceivesWeatherDecalsStateActor* WeatherDecalsState{}; // 0xB8
        int32 StartSoundFXHandle{}; // 0xC0
        int32 EndSoundFXHandle{}; // 0xC4
        FMaterialSwapParameters SkinFXParameters{}; // 0xC8
        float LocalCoverage{}; // 0x118
        float LocalCoverageRate{}; // 0x11C
        float CachedIndoors{}; // 0x120
        float CachedIndoorsAgeMilliseconds{}; // 0x124
        TWeakObjectPtr<USceneComponent> ComponentForInsideTest{}; // 0x128
        float NextSkinFXParameterUpdate{}; // 0x130
        float SuspendedTimer{}; // 0x134
        EWeatherSurfaceCharacterFXWetState State{}; // 0x138
        uint8 bCheckedIfSwappable : 1{}; // 0x139 (0x1)
        uint8 bSuspended : 1{}; // 0x139 (0x2)
        uint8 bAlwaysOutdoors : 1{}; // 0x139 (0x4)
        uint8 bExactInside : 1{}; // 0x139 (0x8)
        uint8 bDryingOut : 1{}; // 0x139 (0x10)
        uint8 padding_1[0x6]{}; // 0x13A

        // Functions.
    };


}
