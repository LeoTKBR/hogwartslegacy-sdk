#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectBindingID.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x160 (unaligned: 0x160, alignment: 0x10)
    class RC_UE4SS_SDK_API UMovieSceneCameraCutSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xE8
        bool bLockPreviousCamera{}; // 0xF0
        uint8 padding_2[0x3]{}; // 0xF1
        FGuid CameraGuid{}; // 0xF4
        FMovieSceneObjectBindingID CameraBindingID{}; // 0x104
        uint8 padding_3[0x4]{}; // 0x11C
        FTransform InitialCameraCutTransform{}; // 0x120
        bool bHasInitialCameraCutTransform{}; // 0x150
        uint8 padding_4[0xF]{}; // 0x151

        // Functions.
        void SetCameraBindingID(FMovieSceneObjectBindingID& InCameraBindingID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneCameraCutSection:SetCameraBindingID", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InCameraBindingID, FMovieSceneObjectBindingID, 0x0)
        }
        FMovieSceneObjectBindingID GetCameraBindingID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneCameraCutSection:GetCameraBindingID", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMovieSceneObjectBindingID, 0x0)
        }
    };


}
