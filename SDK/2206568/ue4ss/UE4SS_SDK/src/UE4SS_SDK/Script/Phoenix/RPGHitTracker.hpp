#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class AActor;
    class USpellToolRecord;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRPGHitTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRPGHitTracker& operator=(const FRPGHitTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* Target{}; // 0x0
        float Timestamp{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        USpellToolRecord* Spell{}; // 0x10

        // Functions.
    };


}
