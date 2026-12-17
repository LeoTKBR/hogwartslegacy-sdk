#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectBindingID.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieScene3DConstraintSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FGuid ConstraintId{}; // 0xE8
        FMovieSceneObjectBindingID ConstraintBindingID{}; // 0xF8

        // Functions.
        void SetConstraintBindingID(FMovieSceneObjectBindingID& InConstraintBindingID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieScene3DConstraintSection:SetConstraintBindingID", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InConstraintBindingID, FMovieSceneObjectBindingID, 0x0)
        }
        FMovieSceneObjectBindingID GetConstraintBindingID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieScene3DConstraintSection:GetConstraintBindingID", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMovieSceneObjectBindingID, 0x0)
        }
    };


}
