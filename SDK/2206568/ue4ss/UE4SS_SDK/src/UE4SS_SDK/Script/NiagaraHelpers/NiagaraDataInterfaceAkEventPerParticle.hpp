#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraDataInterfaceAkEventInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceAkEventPerParticle : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        TArray<FNiagaraDataInterfaceAkEventInfo> Events{}; // 0x38

        // Functions.
    };


}
