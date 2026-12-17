#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonPieceFX.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonPieceFXFade.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonPieceTimers.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExplodingSkeletonGenericMeshSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FExplodingSkeletonGenericMeshSetup& operator=(const FExplodingSkeletonGenericMeshSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMesh* Mesh{}; // 0x0
        FVector2D ScaleMinMax{}; // 0x8
        int32 MinInstances{}; // 0x10
        int32 MaxInstances{}; // 0x14
        FExplodingSkeletonPieceTimers Timers{}; // 0x18
        FExplodingSkeletonPieceFX FX{}; // 0x30
        float PercentageWithFX{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C
        FExplodingSkeletonPieceFXFade FadeFX{}; // 0x50

        // Functions.
    };


}
