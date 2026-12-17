#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraDebugHudFont.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraDebugHudVerbosity.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraDebugPlaybackMode.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDebugHUDVariable.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDebugHudTextOptions.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraDebugHUDSettingsData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FNiagaraDebugHUDSettingsData& operator=(const FNiagaraDebugHUDSettingsData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bEnabled{}; // 0x0
        bool bValidateSystemSimulationDataBuffers{}; // 0x1
        bool bValidateParticleDataBuffers{}; // 0x2
        bool bOverviewEnabled{}; // 0x3
        ENiagaraDebugHudFont OverviewFont{}; // 0x4
        FVector2D OverviewLocation{}; // 0x8
        FString ActorFilter{}; // 0x10
        bool bComponentFilterEnabled{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21
        FString ComponentFilter{}; // 0x28
        bool bSystemFilterEnabled{}; // 0x38
        uint8 padding_2[0x7]{}; // 0x39
        FString SystemFilter{}; // 0x40
        bool bEmitterFilterEnabled{}; // 0x50
        uint8 padding_3[0x7]{}; // 0x51
        FString EmitterFilter{}; // 0x58
        bool bActorFilterEnabled{}; // 0x68
        uint8 padding_4[0x3]{}; // 0x69
        ENiagaraDebugHudVerbosity SystemDebugVerbosity{}; // 0x6C
        ENiagaraDebugHudVerbosity SystemEmitterVerbosity{}; // 0x70
        bool bSystemShowBounds{}; // 0x74
        bool bSystemShowActiveOnlyInWorld{}; // 0x75
        bool bShowSystemVariables{}; // 0x76
        uint8 padding_5[0x1]{}; // 0x77
        TArray<FNiagaraDebugHUDVariable> SystemVariables{}; // 0x78
        FNiagaraDebugHudTextOptions SystemTextOptions{}; // 0x88
        bool bShowParticleVariables{}; // 0x98
        bool bEnableGpuParticleReadback{}; // 0x99
        uint8 padding_6[0x6]{}; // 0x9A
        TArray<FNiagaraDebugHUDVariable> ParticlesVariables{}; // 0xA0
        FNiagaraDebugHudTextOptions ParticleTextOptions{}; // 0xB0
        bool bShowParticlesVariablesWithSystem{}; // 0xC0
        bool bUseMaxParticlesToDisplay{}; // 0xC1
        uint8 padding_7[0x2]{}; // 0xC2
        int32 MaxParticlesToDisplay{}; // 0xC4
        ENiagaraDebugPlaybackMode PlaybackMode{}; // 0xC8
        bool bPlaybackRateEnabled{}; // 0xC9
        uint8 padding_8[0x2]{}; // 0xCA
        float PlaybackRate{}; // 0xCC
        bool bLoopTimeEnabled{}; // 0xD0
        uint8 padding_9[0x3]{}; // 0xD1
        float LoopTime{}; // 0xD4
        bool bShowGlobalBudgetInfo{}; // 0xD8
        uint8 padding_10[0x7]{}; // 0xD9

        // Functions.
    };


}
