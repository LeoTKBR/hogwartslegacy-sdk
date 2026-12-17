#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/ESequenceTimeUnit.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/MovieSceneScriptingChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UMovieSceneScriptingKey;
    class UMovieSceneScriptingStringKey;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneScriptingStringChannel : public WSDK::UMovieSceneScriptingChannel
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x30

        // Functions.
        void SetDefault(FString& InDefaultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingStringChannel:SetDefault", 16)
            UE_COPY_PROPERTY_CUSTOM(InDefaultValue, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveKey(UMovieSceneScriptingKey* Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingStringChannel:RemoveKey", 8)
            UE_COPY_PROPERTY_CUSTOM(Key, UMovieSceneScriptingKey*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingStringChannel:RemoveDefault", 0)
            UE_CALL_FUNCTION()
        }
        bool HasDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingStringChannel:HasDefault", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TArray<UMovieSceneScriptingKey*> GetKeys()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingStringChannel:GetKeys", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneScriptingKey*>, 0x0)
        }
        FString GetDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingStringChannel:GetDefault", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        UMovieSceneScriptingStringKey* AddKey(FFrameNumber& InTime, FString& NewValue, float SubFrame, ESequenceTimeUnit TimeUnit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingStringChannel:AddKey", 40)
            UE_COPY_PROPERTY_CUSTOM(NewValue, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SubFrame, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(TimeUnit, ESequenceTimeUnit, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTime, FFrameNumber, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneScriptingStringKey*, 0x20)
        }
    };


}
