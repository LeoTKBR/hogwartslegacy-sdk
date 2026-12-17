#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterfaceAudioSubmix.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceAudioSpectrum : public WSDK::UNiagaraDataInterfaceAudioSubmix
    {
    public:
        // Properties.
        int32 Resolution{}; // 0x40
        float MinimumFrequency{}; // 0x44
        float MaximumFrequency{}; // 0x48
        float NoiseFloorDb{}; // 0x4C

        // Functions.
    };


}
