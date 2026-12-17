#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAnimTrackRootMode.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneRigAnimationRootBlendMode.hpp>

namespace WSDK
{
    class UAnimationTransformProvider;
    class UBoolProvider;
    class UTransformProvider;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigAnimationPlacementOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSceneRigAnimationPlacementOptions& operator=(const FSceneRigAnimationPlacementOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EAnimTrackRootMode RootEvaluationMode{}; // 0x0
        ESceneRigAnimationRootBlendMode RootBlendMode{}; // 0x1
        ESceneRigAnimationRootBlendMode BlendInRootBlendMode{}; // 0x2
        ESceneRigAnimationRootBlendMode BlendOutRootBlendMode{}; // 0x3
        bool AccumulateRootMotion{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        UBoolProvider* ConstrainedToPlacement{}; // 0x8
        UBoolProvider* PlacementRespectsBlends{}; // 0x10
        UBoolProvider* PlacementIsMoving{}; // 0x18
        UTransformProvider* Placement{}; // 0x20
        UAnimationTransformProvider* PlacementOffset{}; // 0x28

        // Functions.
    };


}
