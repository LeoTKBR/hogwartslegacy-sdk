#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UEphemerisSubroutine;
    class UTimeSource;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSanctuaryIdentityDayNightSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSanctuaryIdentityDayNightSettings& operator=(const FSanctuaryIdentityDayNightSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UTimeSource*> TimeSources{}; // 0x0
        TArray<UEphemerisSubroutine*> EphemerisProgram{}; // 0x10

        // Functions.
    };


}
