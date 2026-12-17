#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectBindingID.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/ESequenceTimeUnit.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/MovieSceneScriptingChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMovieSceneScriptingActorReferenceKey;
    class UMovieSceneScriptingKey;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneScriptingActorReferenceChannel : public WSDK::UMovieSceneScriptingChannel
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x30

        // Functions.
        void SetDefault(FMovieSceneObjectBindingID InDefaultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingActorReferenceChannel:SetDefault", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGuid, InDefaultValue.Guid, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InDefaultValue.SequenceID, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InDefaultValue.ResolveParentIndex, 0x0, 0x14)
            UE_CALL_FUNCTION()
        }
        void RemoveKey(UMovieSceneScriptingKey* Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingActorReferenceChannel:RemoveKey", 8)
            UE_COPY_PROPERTY_CUSTOM(Key, UMovieSceneScriptingKey*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingActorReferenceChannel:RemoveDefault", 0)
            UE_CALL_FUNCTION()
        }
        bool HasDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingActorReferenceChannel:HasDefault", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TArray<UMovieSceneScriptingKey*> GetKeys()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingActorReferenceChannel:GetKeys", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneScriptingKey*>, 0x0)
        }
        FMovieSceneObjectBindingID GetDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingActorReferenceChannel:GetDefault", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMovieSceneObjectBindingID, 0x0)
        }
        UMovieSceneScriptingActorReferenceKey* AddKey(FFrameNumber InTime, FMovieSceneObjectBindingID NewValue, float SubFrame, ESequenceTimeUnit TimeUnit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingActorReferenceChannel:AddKey", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InTime.Value, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGuid, NewValue.Guid, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewValue.SequenceID, 0x4, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewValue.ResolveParentIndex, 0x4, 0x14)
            UE_COPY_PROPERTY_CUSTOM(SubFrame, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(TimeUnit, ESequenceTimeUnit, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneScriptingActorReferenceKey*, 0x28)
        }
    };


}
