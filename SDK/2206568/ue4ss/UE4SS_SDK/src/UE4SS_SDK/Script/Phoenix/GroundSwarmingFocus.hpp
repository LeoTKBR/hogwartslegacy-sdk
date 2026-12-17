#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGroundSwarmingFocusType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGroundSwarmingFocusTypeHint.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingVelocityTracker.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class USceneComponent;

    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FGroundSwarmingFocus
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FGroundSwarmingFocus& operator=(const FGroundSwarmingFocus& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EGroundSwarmingFocusType Type{}; // 0x0
        EGroundSwarmingFocusTypeHint TypeHint{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        FVector Point{}; // 0x4
        FRotator Orientation{}; // 0x10
        FVector Extents{}; // 0x1C
        TWeakObjectPtr<AActor> Actor{}; // 0x28
        TWeakObjectPtr<USceneComponent> SceneComponent{}; // 0x30
        FBox CurrentBounds{}; // 0x38
        FVector CurrentPosition{}; // 0x54
        FVector CurrentVelocity{}; // 0x60
        uint8 padding_2[0x4]{}; // 0x6C
        FQuat CurrentOrientation{}; // 0x70
        FGroundSwarmingVelocityTracker VelocityTracker{}; // 0x80
        bool bBoundsIncludeNonColliding{}; // 0x90
        bool bCacheBounds{}; // 0x91
        uint8 padding_3[0xE]{}; // 0x92

        // Functions.
    };


}
