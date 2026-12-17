#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraPlatformSet.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfacePlatformSet : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        FNiagaraPlatformSet Platforms{}; // 0x38

        // Functions.
    };


}
