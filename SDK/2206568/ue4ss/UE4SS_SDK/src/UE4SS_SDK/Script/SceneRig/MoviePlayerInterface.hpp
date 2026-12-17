#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IMoviePlayerInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetOpacity(float Opacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.MoviePlayerInterface:SetOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetForegroundOpacity(float Opacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.MoviePlayerInterface:SetForegroundOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
