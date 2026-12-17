#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/MovieSceneTangentDataSerializationHelper.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveInterpMode.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveTangentMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneFloatValueSerializationHelper
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FMovieSceneFloatValueSerializationHelper& operator=(const FMovieSceneFloatValueSerializationHelper& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0x0
        TEnumAsByte<ERichCurveInterpMode> InterpMode{}; // 0x4
        TEnumAsByte<ERichCurveTangentMode> TangentMode{}; // 0x5
        uint8 padding_1[0x2]{}; // 0x6
        FMovieSceneTangentDataSerializationHelper Tangent{}; // 0x8

        // Functions.
    };


}
