#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/DayNight/MoonPath.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x550 (unaligned: 0x550, alignment: 0x8)
    class RC_UE4SS_SDK_API UEphemerisSubroutineDynamicIdealMoonPathData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMoonPath MoonPath{}; // 0x28

        // Functions.
    };


}
