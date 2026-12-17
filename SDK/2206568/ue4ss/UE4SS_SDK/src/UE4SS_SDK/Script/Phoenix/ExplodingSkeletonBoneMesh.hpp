#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonPieceFX.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonPieceFXFade.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonPieceTimers.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExplodingSkeletonBoneMesh
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FExplodingSkeletonBoneMesh& operator=(const FExplodingSkeletonBoneMesh& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMesh* Mesh{}; // 0x0
        FVector Offset{}; // 0x8
        FRotator Rotation{}; // 0x14
        FVector Scale{}; // 0x20
        FExplodingSkeletonPieceTimers Timers{}; // 0x2C
        uint8 padding_1[0x4]{}; // 0x44
        FExplodingSkeletonPieceFX FX{}; // 0x48
        FExplodingSkeletonPieceFXFade FadeFX{}; // 0x60
        bool bMeshInCharacterSpace{}; // 0x78
        uint8 padding_2[0x7]{}; // 0x79

        // Functions.
    };


}
