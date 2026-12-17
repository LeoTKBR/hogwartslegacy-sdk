#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class APawn;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCompanionVolumeEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FCompanionVolumeEntry& operator=(const FCompanionVolumeEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* Volume{}; // 0x0
        TWeakObjectPtr<APawn> Pawn{}; // 0x8
        uint8 padding_1[0x18]{}; // 0x10

        // Functions.
    };


}
