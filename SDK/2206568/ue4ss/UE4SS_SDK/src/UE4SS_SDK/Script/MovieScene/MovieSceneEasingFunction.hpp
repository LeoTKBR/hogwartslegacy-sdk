#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IMovieSceneEasingFunction : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        float OnEvaluate(float Interp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneEasingFunction:OnEvaluate", 8)
            UE_COPY_PROPERTY_CUSTOM(Interp, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
    };


}
