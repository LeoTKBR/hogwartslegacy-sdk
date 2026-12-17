#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/Engine/FXSystemAsset.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraEmitterHandle.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystemCompiledData.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystemScalabilityOverride.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystemScalabilityOverrides.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraUserRedirectionParameterStore.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNiagaraEffectType;
    class UNiagaraParameterCollectionInstance;
    class UNiagaraScript;

    // Super Size: 0x30
    // Size: 0x4A8 (unaligned: 0x4A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraSystem : public WSDK::UFXSystemAsset
    {
    public:
        // Properties.
        bool bDumpDebugSystemInfo{}; // 0x30
        bool bDumpDebugEmitterInfo{}; // 0x31
        uint8 padding_1[0x1]{}; // 0x32
        bool bRequireCurrentFrameData{}; // 0x33
        uint8 bFixedBounds : 1{}; // 0x34 (0x1)
        uint8 padding_2 : 1{}; // 0x34 (0x2)
        uint8 padding_3 : 1{}; // 0x34 (0x4)
        uint8 padding_4 : 1{}; // 0x34 (0x8)
        uint8 padding_5 : 1{}; // 0x34 (0x10)
        uint8 padding_6 : 1{}; // 0x34 (0x20)
        uint8 padding_7 : 1{}; // 0x34 (0x40)
        uint8 padding_8 : 1{}; // 0x34 (0x80)
        uint8 padding_9[0x3]{}; // 0x35
        UNiagaraEffectType* EffectType{}; // 0x38
        bool bOverrideScalabilitySettings{}; // 0x40
        uint8 padding_10[0x7]{}; // 0x41
        TArray<FNiagaraSystemScalabilityOverride> ScalabilityOverrides{}; // 0x48
        FNiagaraSystemScalabilityOverrides SystemScalabilityOverrides{}; // 0x58
        bool bPauseWhenOffscreenOverride{}; // 0x68
        uint8 padding_11[0x7]{}; // 0x69
        TArray<FNiagaraEmitterHandle> EmitterHandles{}; // 0x70
        TArray<UNiagaraParameterCollectionInstance*> ParameterCollectionOverrides{}; // 0x80
        UNiagaraScript* SystemSpawnScript{}; // 0x90
        UNiagaraScript* SystemUpdateScript{}; // 0x98
        uint8 padding_12[0x10]{}; // 0xA0
        FNiagaraSystemCompiledData SystemCompiledData{}; // 0xB0
        FNiagaraUserRedirectionParameterStore ExposedParameters{}; // 0x2C8
        FBox FixedBounds{}; // 0x390
        bool bAutoDeactivate{}; // 0x3AC
        uint8 padding_13[0x3]{}; // 0x3AD
        float WarmupTime{}; // 0x3B0
        int32 WarmupTickCount{}; // 0x3B4
        float WarmupTickDelta{}; // 0x3B8
        bool bHasSystemScriptDIsWithPerInstanceData{}; // 0x3BC
        bool bNeedsGPUContextInitForDataInterfaces{}; // 0x3BD
        uint8 padding_14[0x2]{}; // 0x3BE
        TArray<FName> UserDINamesReadInSystemScripts{}; // 0x3C0
        bool bIsInfiniteLooping{}; // 0x3D0
        uint8 padding_15[0xD7]{}; // 0x3D1

        // Functions.
    };


}
