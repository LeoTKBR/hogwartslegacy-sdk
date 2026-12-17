#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsCustomScalarMod.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvironmentalGlobalsCustomScalarModRemap : public WSDK::UEnvironmentalGlobalsCustomScalarMod
    {
    public:
        // Properties.
        FVector2D InputMinMax{}; // 0x28
        FVector2D OutputMinMax{}; // 0x30

        // Functions.
    };


}
