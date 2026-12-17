#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraPreviewAxis_InterpParamBase.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    class RC_UE4SS_SDK_API UNiagaraPreviewAxis_InterpParamVector4 : public WSDK::UNiagaraPreviewAxis_InterpParamBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38
        FVector4 Min{}; // 0x40
        FVector4 Max{}; // 0x50

        // Functions.
    };


}
