#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/EVirtualizationMode.hpp>
#include <UE4SS_SDK/Script/Engine/SoundConcurrencySettings.hpp>
#include <UE4SS_SDK/Script/Engine/SoundSourceBusSendInfo.hpp>
#include <UE4SS_SDK/Script/Engine/SoundSubmixSendInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    class UAssetUserData;
    class USoundAttenuation;
    class USoundClass;
    class USoundConcurrency;
    class USoundEffectSourcePresetChain;
    class USoundSubmixBase;

    // Super Size: 0x28
    // Size: 0x170 (unaligned: 0x170, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        USoundClass* SoundClassObject{}; // 0x30
        uint8 bDebug : 1{}; // 0x38 (0x1)
        uint8 bOverrideConcurrency : 1{}; // 0x38 (0x2)
        uint8 bEnableBusSends : 1{}; // 0x38 (0x4)
        uint8 bEnableBaseSubmix : 1{}; // 0x38 (0x8)
        uint8 bEnableSubmixSends : 1{}; // 0x38 (0x10)
        uint8 bHasDelayNode : 1{}; // 0x38 (0x20)
        uint8 bHasConcatenatorNode : 1{}; // 0x38 (0x40)
        uint8 bBypassVolumeScaleForPriority : 1{}; // 0x38 (0x80)
        EVirtualizationMode VirtualizationMode{}; // 0x39
        uint8 padding_2[0x56]{}; // 0x3A
        TSet<USoundConcurrency*> ConcurrencySet{}; // 0x90
        FSoundConcurrencySettings ConcurrencyOverrides{}; // 0xE0
        float Duration{}; // 0x108
        float MaxDistance{}; // 0x10C
        float TotalSamples{}; // 0x110
        float Priority{}; // 0x114
        USoundAttenuation* AttenuationSettings{}; // 0x118
        USoundSubmixBase* SoundSubmixObject{}; // 0x120
        TArray<FSoundSubmixSendInfo> SoundSubmixSends{}; // 0x128
        USoundEffectSourcePresetChain* SourceEffectChain{}; // 0x138
        TArray<FSoundSourceBusSendInfo> BusSends{}; // 0x140
        TArray<FSoundSourceBusSendInfo> PreEffectBusSends{}; // 0x150
        TArray<UAssetUserData*> AssetUserData{}; // 0x160

        // Functions.
    };


}
