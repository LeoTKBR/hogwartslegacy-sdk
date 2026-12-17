#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EEnvironmentalGlobalsScalarConversion.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsScalarVar.hpp>

namespace WSDK
{
    class UExposureExpressionsExposureValue;

    // Super Size: 0x48
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvironmentalGlobalsScalarExpression : public WSDK::UEnvironmentalGlobalsScalarVar
    {
    public:
        // Properties.
        UExposureExpressionsExposureValue* Expression{}; // 0x48
        EEnvironmentalGlobalsScalarConversion Conversion{}; // 0x50
        uint8 padding_1[0x7]{}; // 0x51

        // Functions.
    };


}
