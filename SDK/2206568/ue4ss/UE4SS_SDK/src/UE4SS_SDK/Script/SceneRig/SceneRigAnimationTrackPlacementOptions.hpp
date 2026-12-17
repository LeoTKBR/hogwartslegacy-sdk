#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneTransformMask.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneRigAnimationTrackConstraintMode.hpp>

namespace WSDK
{
    class UAnimationTransformProvider;
    class UTransformProvider;

    // Super Size: 0x0
    // Size: 0x4A0 (unaligned: 0x4A0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigAnimationTrackPlacementOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4A0;
        }

        FSceneRigAnimationTrackPlacementOptions& operator=(const FSceneRigAnimationTrackPlacementOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool ConstrainedToPlacement{}; // 0x0
        bool bUnscaleHipsBone{}; // 0x1
        ESceneRigAnimationTrackConstraintMode ConstraintMode{}; // 0x2
        bool PlacementRespectsBlends{}; // 0x3
        uint8 padding_1[0x4]{}; // 0x4
        UTransformProvider* Placement{}; // 0x8
        UAnimationTransformProvider* PlacementOffset{}; // 0x10
        FMovieSceneTransformMask TransformMask{}; // 0x18
        uint8 padding_2[0x4]{}; // 0x1C
        FRichCurve Translation[3]{}; // 0x20
        FRichCurve Rotation[3]{}; // 0x1A0
        FRichCurve Scale[3]{}; // 0x320

        // Functions.
    };


}
