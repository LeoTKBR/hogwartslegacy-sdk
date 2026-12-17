#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EEnvironmentalGlobalsScalarConversion.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EEnvironmentalGlobalsValue.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsScalarClamp.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsScalarVar.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x48
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvironmentalGlobalsScalarCurveVar : public WSDK::UEnvironmentalGlobalsScalarVar
    {
    public:
        // Properties.
        UCurveFloat* Curve{}; // 0x48
        EEnvironmentalGlobalsValue CurveX{}; // 0x50
        EEnvironmentalGlobalsScalarConversion Conversion{}; // 0x51
        uint8 padding_1[0x2]{}; // 0x52
        FEnvironmentalGlobalsScalarClamp ClampMinMax{}; // 0x54

        // Functions.
    };


}
