#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieSceneBlendType.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieSceneCompletionMode.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEasingSettings.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFrameRange.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSectionEvalOptions.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSignedObject.hpp>
#include <UE4SS_SDK/Script/MovieScene/OptionalMovieSceneBlendType.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneSection : public WSDK::UMovieSceneSignedObject
    {
    public:
        // Properties.
        FMovieSceneSectionEvalOptions EvalOptions{}; // 0x50
        uint8 padding_1[0x6]{}; // 0x52
        FMovieSceneEasingSettings Easing{}; // 0x58
        FMovieSceneFrameRange SectionRange{}; // 0x90
        FFrameNumber PreRollFrames{}; // 0xA0
        FFrameNumber PostRollFrames{}; // 0xA4
        int32 RowIndex{}; // 0xA8
        int32 OverlapPriority{}; // 0xAC
        uint8 bIsActive : 1{}; // 0xB0 (0x1)
        uint8 bIsLocked : 1{}; // 0xB0 (0x2)
        uint8 padding_2 : 1{}; // 0xB0 (0x4)
        uint8 padding_3 : 1{}; // 0xB0 (0x8)
        uint8 padding_4 : 1{}; // 0xB0 (0x10)
        uint8 padding_5 : 1{}; // 0xB0 (0x20)
        uint8 padding_6 : 1{}; // 0xB0 (0x40)
        uint8 padding_7 : 1{}; // 0xB0 (0x80)
        uint8 padding_8[0x3]{}; // 0xB1
        float StartTime{}; // 0xB4
        float EndTime{}; // 0xB8
        float PrerollTime{}; // 0xBC
        float PostrollTime{}; // 0xC0
        uint8 bIsInfinite : 1{}; // 0xC4 (0x1)
        uint8 padding_9 : 1{}; // 0xC4 (0x2)
        uint8 padding_10 : 1{}; // 0xC4 (0x4)
        uint8 padding_11 : 1{}; // 0xC4 (0x8)
        uint8 padding_12 : 1{}; // 0xC4 (0x10)
        uint8 padding_13 : 1{}; // 0xC4 (0x20)
        uint8 padding_14 : 1{}; // 0xC4 (0x40)
        uint8 padding_15 : 1{}; // 0xC4 (0x80)
        uint8 padding_16[0x3]{}; // 0xC5
        bool bSupportsInfiniteRange{}; // 0xC8
        FOptionalMovieSceneBlendType BlendType{}; // 0xC9
        uint8 padding_17[0x1D]{}; // 0xCB

        // Functions.
        void SetRowIndex(int32 NewRowIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:SetRowIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(NewRowIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPreRollFrames(int32 InPreRollFrames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:SetPreRollFrames", 4)
            UE_COPY_PROPERTY_CUSTOM(InPreRollFrames, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPostRollFrames(int32 InPostRollFrames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:SetPostRollFrames", 4)
            UE_COPY_PROPERTY_CUSTOM(InPostRollFrames, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOverlapPriority(int32 NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:SetOverlapPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsLocked(bool bInIsLocked)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:SetIsLocked", 1)
            UE_COPY_PROPERTY_CUSTOM(bInIsLocked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsActive(bool bInIsActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:SetIsActive", 1)
            UE_COPY_PROPERTY_CUSTOM(bInIsActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCompletionMode(EMovieSceneCompletionMode InCompletionMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:SetCompletionMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InCompletionMode, EMovieSceneCompletionMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBlendType(EMovieSceneBlendType InBlendType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:SetBlendType", 1)
            UE_COPY_PROPERTY_CUSTOM(InBlendType, EMovieSceneBlendType, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsLocked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:IsLocked", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:IsActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetRowIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:GetRowIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetPreRollFrames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:GetPreRollFrames", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetPostRollFrames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:GetPostRollFrames", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetOverlapPriority()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:GetOverlapPriority", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        EMovieSceneCompletionMode GetCompletionMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:GetCompletionMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EMovieSceneCompletionMode, 0x0)
        }
        FOptionalMovieSceneBlendType GetBlendType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSection:GetBlendType", 2)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FOptionalMovieSceneBlendType, 0x0)
        }
    };


}
