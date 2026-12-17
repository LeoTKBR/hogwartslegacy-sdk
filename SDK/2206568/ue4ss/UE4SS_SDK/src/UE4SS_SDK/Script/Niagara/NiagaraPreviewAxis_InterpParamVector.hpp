#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraPreviewAxis_InterpParamBase.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraPreviewAxis_InterpParamVector : public WSDK::UNiagaraPreviewAxis_InterpParamBase
    {
    public:
        // Properties.
        FVector Min{}; // 0x38
        FVector Max{}; // 0x44

        // Functions.
    };


}
