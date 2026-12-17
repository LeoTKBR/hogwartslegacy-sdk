#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/BoolParameterNameAndCurve.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/ColorParameterNameAndCurves.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/ScalarParameterNameAndCurve.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/TransformParameterNameAndCurves.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/Vector2DParameterNameAndCurves.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/VectorParameterNameAndCurves.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneParameterSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FMovieSceneParameterSectionTemplate& operator=(const FMovieSceneParameterSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FScalarParameterNameAndCurve> Scalars{}; // 0x20
        TArray<FBoolParameterNameAndCurve> Bools{}; // 0x30
        TArray<FVector2DParameterNameAndCurves> Vector2Ds{}; // 0x40
        TArray<FVectorParameterNameAndCurves> Vectors{}; // 0x50
        TArray<FColorParameterNameAndCurves> Colors{}; // 0x60
        TArray<FTransformParameterNameAndCurves> Transforms{}; // 0x70

        // Functions.
    };


}
