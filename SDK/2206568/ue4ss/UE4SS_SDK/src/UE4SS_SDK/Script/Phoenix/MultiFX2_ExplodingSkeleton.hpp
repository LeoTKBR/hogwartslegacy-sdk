#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonInitialDelay.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UExplodingSkeletonPieceSetup;
    class UMultiFX2_ExplodingSkeletonInfoBase;

    // Super Size: 0x68
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_ExplodingSkeleton : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        UMultiFX2_ExplodingSkeletonInfoBase* Info{}; // 0x68
        UExplodingSkeletonPieceSetup* PieceSetup{}; // 0x70
        FName OverrideCollisionProfile{}; // 0x78
        FVector LinearImpulse{}; // 0x80
        bool bUseLinearImpulseOrigin{}; // 0x8C
        bool bUseInstigatorToTargetAsX{}; // 0x8D
        bool bUseNpcImpactDataForImpulse{}; // 0x8E
        uint8 padding_1[0x1]{}; // 0x8F
        float LinearImpulseStrength{}; // 0x90
        float RadialImpulseRadius{}; // 0x94
        float RadialImpulseStrength{}; // 0x98
        bool bRadialImpulseFalloff{}; // 0x9C
        bool bUseSkeletalCentroidAsImpulseOrigin{}; // 0x9D
        uint8 padding_2[0x2]{}; // 0x9E
        FExplodingSkeletonInitialDelay InitialDelay{}; // 0xA0
        FVector BaseOffset{}; // 0xAC

        // Functions.
    };


}
