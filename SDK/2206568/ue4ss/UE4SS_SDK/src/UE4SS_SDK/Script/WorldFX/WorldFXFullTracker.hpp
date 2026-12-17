#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UWorldFXOctreeFX;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWorldFXFullTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FWorldFXFullTracker& operator=(const FWorldFXFullTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UWorldFXOctreeFX> SFX{}; // 0x0
        TWeakObjectPtr<UWorldFXOctreeFX> CascadeFX{}; // 0x8
        TWeakObjectPtr<UWorldFXOctreeFX> NiagaraFX{}; // 0x10

        // Functions.
    };


}
