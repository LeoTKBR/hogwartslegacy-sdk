#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraPreviewAxis_InterpParamBase.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraPreviewAxis_InterpParamLinearColor : public WSDK::UNiagaraPreviewAxis_InterpParamBase
    {
    public:
        // Properties.
        FLinearColor Min{}; // 0x38
        FLinearColor Max{}; // 0x48

        // Functions.
    };


}
