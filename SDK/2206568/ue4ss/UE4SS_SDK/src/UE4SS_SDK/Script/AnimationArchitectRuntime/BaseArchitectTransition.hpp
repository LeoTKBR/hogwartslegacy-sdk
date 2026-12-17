#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UAnimationAsset;
    class UBaseArchitectState;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBaseArchitectTransition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FBaseArchitectTransition& operator=(const FBaseArchitectTransition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UBaseArchitectState> EndState{}; // 0x0
        UAnimationAsset* TransitionAnim{}; // 0x8

        // Functions.
    };


}
