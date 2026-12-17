#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IMovieSceneTransformOrigin : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        FTransform BP_GetTransformOrigin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneTransformOrigin:BP_GetTransformOrigin", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
    };


}
