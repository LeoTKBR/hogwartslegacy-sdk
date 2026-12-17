#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsExtraVariables.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsUnsetExtraVariables.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherEnvironmentalGlobalsExtras
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FWeatherEnvironmentalGlobalsExtras& operator=(const FWeatherEnvironmentalGlobalsExtras& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FEnvironmentalGlobalsExtraVariables StartState{}; // 0x0
        FEnvironmentalGlobalsExtraVariables CurrentState{}; // 0x30
        FEnvironmentalGlobalsUnsetExtraVariables UNSET{}; // 0x60

        // Functions.
    };


}
