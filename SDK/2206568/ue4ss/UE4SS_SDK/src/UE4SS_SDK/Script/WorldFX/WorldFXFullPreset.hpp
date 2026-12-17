#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleSystem.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerRaw.hpp>
#include <UE4SS_SDK/Script/WorldFX/EWorldFXDistanceType.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXAudioEventRTPC.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystemParam.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXPresetRuleName.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UMaterialInterface;
    class UNiagaraSystem;
    class UParticleSystem;

    // Super Size: 0x8
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldFXFullPreset : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x168;
        }

        FWorldFXFullPreset& operator=(const FWorldFXFullPreset& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FWorldFXPresetRuleName Rule{}; // 0x8
        UAkAudioEvent* SFXAudioEvent{}; // 0x10
        FName SFXEventName{}; // 0x18
        FVector SFXOffset{}; // 0x20
        FVector SFXScale{}; // 0x2C
        float SFXCullingDistanceMeters{}; // 0x38
        EWorldFXDistanceType SFXCullingDistanceType{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D
        float SFXAttenuationScalingFactor{}; // 0x40
        float SFXNoTickRadius{}; // 0x44
        float SFXOcclusionRefreshInterval{}; // 0x48
        TEnumAsByte<ECollisionChannel> SFXOcclusionCollisionChannel{}; // 0x4C
        bool bSFXUseReverbVolumes{}; // 0x4D
        bool bSFXEnableSpotReflectors{}; // 0x4E
        uint8 padding_2[0x1]{}; // 0x4F
        float SFXOuterRadius{}; // 0x50
        float SFXInnerRadius{}; // 0x54
        TArray<FWorldFXAudioEventRTPC> RTPCs{}; // 0x58
        TSoftObjectPtr<UParticleSystem> CascadeSystem{}; // 0x68
        TArray<TSoftObjectPtr<UMaterialInterface>> CascadeMaterialOverrides{}; // 0x90
        TArray<FWorldFXCascadeSystemParam> CascadeInstanceParameters{}; // 0xA0
        float CascadeCullingDistanceMeters{}; // 0xB0
        EWorldFXDistanceType CascadeCullingDistanceType{}; // 0xB4
        uint8 padding_3[0x3]{}; // 0xB5
        TSoftObjectPtr<UNiagaraSystem> NiagaraSystem{}; // 0xB8
        TArray<TSoftObjectPtr<UMaterialInterface>> NiagaraMaterialOverrides{}; // 0xE0
        FNiagaraHelpersInitializerRaw NiagaraInitializers{}; // 0xF0
        float NiagaraCullingDistanceMeters{}; // 0x160
        EWorldFXDistanceType NiagaraCullingDistanceType{}; // 0x164
        bool bSpawnAttached{}; // 0x165
        uint8 padding_4[0x2]{}; // 0x166

        // Functions.
    };


}
