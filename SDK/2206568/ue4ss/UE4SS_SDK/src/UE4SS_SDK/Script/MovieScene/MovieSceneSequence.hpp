#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieSceneCompletionMode.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieSceneSequenceFlags.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectBindingID.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSignedObject.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMovieSceneCompiledData;

    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneSequence : public WSDK::UMovieSceneSignedObject
    {
    public:
        // Properties.
        UMovieSceneCompiledData* CompiledData{}; // 0x50
        EMovieSceneCompletionMode DefaultCompletionMode{}; // 0x58
        bool bParentContextsAreSignificant{}; // 0x59
        bool bPlayableDirectly{}; // 0x5A
        EMovieSceneSequenceFlags SequenceFlags{}; // 0x5B
        uint8 padding_1[0x4]{}; // 0x5C

        // Functions.
        TArray<FMovieSceneObjectBindingID> FindBindingsByTag(FName InBindingName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequence:FindBindingsByTag", 24)
            UE_COPY_PROPERTY_CUSTOM(InBindingName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FMovieSceneObjectBindingID>, 0x8)
        }
        FMovieSceneObjectBindingID FindBindingByTag(FName InBindingName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequence:FindBindingByTag", 32)
            UE_COPY_PROPERTY_CUSTOM(InBindingName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMovieSceneObjectBindingID, 0x8)
        }
    };


}
