#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>

namespace WSDK
{
    class USoundSubmix;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceAudioOscilloscope : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        USoundSubmix* Submix{}; // 0x38
        int32 Resolution{}; // 0x40
        float ScopeInMilliseconds{}; // 0x44

        // Functions.
    };


}
