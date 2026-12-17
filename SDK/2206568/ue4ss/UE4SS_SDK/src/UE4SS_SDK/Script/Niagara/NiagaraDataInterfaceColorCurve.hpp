#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterfaceCurveBase.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceColorCurve : public WSDK::UNiagaraDataInterfaceCurveBase
    {
    public:
        // Properties.
        FRichCurve RedCurve{}; // 0x70
        FRichCurve GreenCurve{}; // 0xF0
        FRichCurve BlueCurve{}; // 0x170
        FRichCurve AlphaCurve{}; // 0x1F0

        // Functions.
    };


}
