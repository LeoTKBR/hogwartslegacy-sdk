#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveInterpMode.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveTangentMode.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTangentData.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneFloatValue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FMovieSceneFloatValue& operator=(const FMovieSceneFloatValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0x0
        FMovieSceneTangentData Tangent{}; // 0x4
        TEnumAsByte<ERichCurveInterpMode> InterpMode{}; // 0x18
        TEnumAsByte<ERichCurveTangentMode> TangentMode{}; // 0x19
        uint8 PaddingByte{}; // 0x1A
        uint8 padding_1[0x1]{}; // 0x1B

        // Functions.
    };


}
