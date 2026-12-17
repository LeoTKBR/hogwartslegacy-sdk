#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraEmitterNameSettingsRef.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraComponentSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSet<FName> SuppressActivationList{}; // 0x28
        TSet<FName> ForceAutoPooolingList{}; // 0x78
        TSet<FNiagaraEmitterNameSettingsRef> SuppressEmitterList{}; // 0xC8

        // Functions.
    };


}
