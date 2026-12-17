#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonPieceFX.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonPieceFXFade.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonPieceVFXTracker.hpp>

namespace WSDK
{
    class UStaticMeshComponent;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExplodingSkeletonPieceTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FExplodingSkeletonPieceTracker& operator=(const FExplodingSkeletonPieceTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMeshComponent* Piece{}; // 0x0
        FExplodingSkeletonPieceFX FX{}; // 0x8
        FExplodingSkeletonPieceFXFade FadeFX{}; // 0x20
        FExplodingSkeletonPieceVFXTracker FXTracker{}; // 0x38
        FExplodingSkeletonPieceVFXTracker FadeFXTracker{}; // 0x48
        float ActivationDelay{}; // 0x58
        float CollisionDelay{}; // 0x5C
        float Timeout{}; // 0x60
        float FadeOut{}; // 0x64
        uint8 bIsSimulatingPhysics : 1{}; // 0x68 (0x1)
        uint8 bEnabledCollisions : 1{}; // 0x68 (0x2)
        uint8 bFadingOut : 1{}; // 0x68 (0x4)
        uint8 bSuspended : 1{}; // 0x68 (0x8)
        uint8 padding_1[0x7]{}; // 0x69

        // Functions.
    };


}
