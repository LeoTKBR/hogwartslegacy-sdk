#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraPreviewAxis_InterpParamBase.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraPreviewAxis_InterpParamInt32 : public WSDK::UNiagaraPreviewAxis_InterpParamBase
    {
    public:
        // Properties.
        int32 Min{}; // 0x38
        int32 Max{}; // 0x3C

        // Functions.
    };


}
