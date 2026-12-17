#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsCustomScalarMod.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvironmentalGlobalsCustomScalarModLerp : public WSDK::UEnvironmentalGlobalsCustomScalarMod
    {
    public:
        // Properties.
        float ValueAtZero{}; // 0x28
        float ValueAtOne{}; // 0x2C

        // Functions.
    };


}
