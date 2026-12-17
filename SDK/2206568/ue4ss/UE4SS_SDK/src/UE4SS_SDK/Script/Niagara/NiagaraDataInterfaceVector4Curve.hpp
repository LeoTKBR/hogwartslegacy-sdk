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
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceVector4Curve : public WSDK::UNiagaraDataInterfaceCurveBase
    {
    public:
        // Properties.
        FRichCurve XCurve{}; // 0x70
        FRichCurve YCurve{}; // 0xF0
        FRichCurve ZCurve{}; // 0x170
        FRichCurve WCurve{}; // 0x1F0

        // Functions.
    };


}
