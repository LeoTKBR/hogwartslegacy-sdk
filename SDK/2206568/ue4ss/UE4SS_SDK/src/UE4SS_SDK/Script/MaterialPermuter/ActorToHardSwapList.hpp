#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/ActorToHardSwap.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActorToHardSwapList
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FActorToHardSwapList& operator=(const FActorToHardSwapList& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FActorToHardSwap> Actors{}; // 0x0
        int32 Processed{}; // 0x10
        int32 Swapped{}; // 0x14

        // Functions.
    };


}
