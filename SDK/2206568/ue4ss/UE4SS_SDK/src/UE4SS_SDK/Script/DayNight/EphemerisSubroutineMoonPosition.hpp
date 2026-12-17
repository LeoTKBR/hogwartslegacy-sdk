#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisSubroutine.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UEphemerisSubroutineMoonPosition : public WSDK::UEphemerisSubroutine
    {
    public:
        // Properties.
        FRotator Direction{}; // 0x28
        bool bOverride_Direction{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35

        // Functions.
    };


}
