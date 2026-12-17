#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EEnvironmentalGlobalsColorCurveVarMode.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EEnvironmentalGlobalsColorVarConversion.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EEnvironmentalGlobalsValue.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsColorVar.hpp>

namespace WSDK
{
    class UCurveLinearColor;

    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvironmentalGlobalsColorCurveVar : public WSDK::UEnvironmentalGlobalsColorVar
    {
    public:
        // Properties.
        UCurveLinearColor* Curve{}; // 0x60
        EEnvironmentalGlobalsValue CurveX{}; // 0x68
        EEnvironmentalGlobalsColorVarConversion Conversion{}; // 0x69
        EEnvironmentalGlobalsColorCurveVarMode Mode{}; // 0x6A
        uint8 padding_1[0x5]{}; // 0x6B

        // Functions.
    };


}
