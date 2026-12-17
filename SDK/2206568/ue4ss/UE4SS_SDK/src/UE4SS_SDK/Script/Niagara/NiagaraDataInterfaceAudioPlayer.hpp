#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USoundAttenuation;
    class USoundBase;
    class USoundConcurrency;

    // Super Size: 0x38
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceAudioPlayer : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        USoundBase* SoundToPlay{}; // 0x38
        USoundAttenuation* Attenuation{}; // 0x40
        USoundConcurrency* Concurrency{}; // 0x48
        TArray<FName> ParameterNames{}; // 0x50
        bool bLimitPlaysPerTick{}; // 0x60
        uint8 padding_1[0x3]{}; // 0x61
        int32 MaxPlaysPerTick{}; // 0x64
        bool bStopWhenComponentIsDestroyed{}; // 0x68
        uint8 padding_2[0x7]{}; // 0x69

        // Functions.
    };


}
