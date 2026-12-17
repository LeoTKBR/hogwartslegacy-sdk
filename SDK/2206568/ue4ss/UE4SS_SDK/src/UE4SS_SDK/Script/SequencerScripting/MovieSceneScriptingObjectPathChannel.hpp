#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/ESequenceTimeUnit.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/MovieSceneScriptingChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMovieSceneScriptingKey;
    class UMovieSceneScriptingObjectPathKey;
    class UObject;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneScriptingObjectPathChannel : public WSDK::UMovieSceneScriptingChannel
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x30

        // Functions.
        void SetDefault(UObject* InDefaultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingObjectPathChannel:SetDefault", 8)
            UE_COPY_PROPERTY_CUSTOM(InDefaultValue, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveKey(UMovieSceneScriptingKey* Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingObjectPathChannel:RemoveKey", 8)
            UE_COPY_PROPERTY_CUSTOM(Key, UMovieSceneScriptingKey*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingObjectPathChannel:RemoveDefault", 0)
            UE_CALL_FUNCTION()
        }
        bool HasDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingObjectPathChannel:HasDefault", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TArray<UMovieSceneScriptingKey*> GetKeys()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingObjectPathChannel:GetKeys", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneScriptingKey*>, 0x0)
        }
        UObject* GetDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingObjectPathChannel:GetDefault", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x0)
        }
        UMovieSceneScriptingObjectPathKey* AddKey(FFrameNumber InTime, UObject* NewValue, float SubFrame, ESequenceTimeUnit TimeUnit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneScriptingObjectPathChannel:AddKey", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InTime.Value, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SubFrame, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TimeUnit, ESequenceTimeUnit, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneScriptingObjectPathKey*, 0x18)
        }
    };


}
