#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraPreviewAxis_InterpParamBase.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraPreviewAxis_InterpParamVector2D : public WSDK::UNiagaraPreviewAxis_InterpParamBase
    {
    public:
        // Properties.
        FVector2D Min{}; // 0x38
        FVector2D Max{}; // 0x40

        // Functions.
    };


}
