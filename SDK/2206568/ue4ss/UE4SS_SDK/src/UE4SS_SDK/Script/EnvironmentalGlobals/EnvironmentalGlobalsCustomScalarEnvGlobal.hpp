#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EEnvironmentalGlobalsValue.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsCustomScalarModsBase.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvironmentalGlobalsCustomScalarEnvGlobal : public WSDK::UEnvironmentalGlobalsCustomScalarModsBase
    {
    public:
        // Properties.
        EEnvironmentalGlobalsValue Value{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
