#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneActionState_WeatherSequence.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class UNiagaraSystem;

    // Super Size: 0x50
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_WeatherSequenceNiagara : public WSDK::USceneActionState_WeatherSequence
    {
    public:
        // Properties.
        UNiagaraSystem* NiagaraSystem{}; // 0x50
        TArray<UNiagaraComponent*> NiagaraComponents{}; // 0x58
        bool bInInterval{}; // 0x68
        bool bSpawned{}; // 0x69
        uint8 padding_1[0x16]{}; // 0x6A

        // Functions.
    };


}
