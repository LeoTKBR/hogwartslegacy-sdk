#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieSceneKeyInterpolation.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/ESequenceTimeUnit.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/MovieSceneScriptingChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMovieSceneScriptingByteKey;
    class UMovieSceneScriptingKey;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneScriptingByteChannel : public WSDK::UMovieSceneScriptingChannel
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x30

        // Functions.
        void SetDefault(uint8 InDefaultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingByteChannel:SetDefault", 1)
            UE_COPY_PROPERTY_CUSTOM(InDefaultValue, uint8, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveKey(UMovieSceneScriptingKey* Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingByteChannel:RemoveKey", 8)
            UE_COPY_PROPERTY_CUSTOM(Key, UMovieSceneScriptingKey*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingByteChannel:RemoveDefault", 0)
            UE_CALL_FUNCTION()
        }
        bool HasDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingByteChannel:HasDefault", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TArray<UMovieSceneScriptingKey*> GetKeys()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingByteChannel:GetKeys", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneScriptingKey*>, 0x0)
        }
        uint8 GetDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingByteChannel:GetDefault", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x0)
        }
        UMovieSceneScriptingByteKey* AddKey(FFrameNumber& InTime, uint8 NewValue, float SubFrame, ESequenceTimeUnit TimeUnit, EMovieSceneKeyInterpolation InInterpolation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingByteChannel:AddKey", 24)
            UE_COPY_PROPERTY_CUSTOM(NewValue, uint8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SubFrame, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TimeUnit, ESequenceTimeUnit, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InInterpolation, EMovieSceneKeyInterpolation, 0xD)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTime, FFrameNumber, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneScriptingByteKey*, 0x10)
        }
    };


}
