#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterfaceCurveBase.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceCurve : public WSDK::UNiagaraDataInterfaceCurveBase
    {
    public:
        // Properties.
        FRichCurve Curve{}; // 0x70

        // Functions.
    };


}
