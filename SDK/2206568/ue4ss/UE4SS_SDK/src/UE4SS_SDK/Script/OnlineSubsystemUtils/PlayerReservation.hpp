#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/UniqueNetIdRepl.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPlayerReservation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FPlayerReservation& operator=(const FPlayerReservation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FUniqueNetIdRepl UniqueId{}; // 0x0
        FString ValidationStr{}; // 0x28
        FString Platform{}; // 0x38
        bool bAllowCrossplay{}; // 0x48
        uint8 padding_1[0x3]{}; // 0x49
        float ElapsedTime{}; // 0x4C

        // Functions.
    };


}
