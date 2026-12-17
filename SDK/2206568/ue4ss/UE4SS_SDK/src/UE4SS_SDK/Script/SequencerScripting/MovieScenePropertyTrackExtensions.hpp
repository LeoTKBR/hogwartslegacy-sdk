#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UMovieSceneObjectPropertyTrack;
    class UMovieScenePropertyTrack;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieScenePropertyTrackExtensions : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetPropertyNameAndPath(UMovieScenePropertyTrack* Track, FName& InPropertyName, FString& InPropertyPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieScenePropertyTrackExtensions:SetPropertyNameAndPath", 32)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieScenePropertyTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieScenePropertyTrack*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPropertyPath, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InPropertyName, FName, 0x8)
        }
        static void SetObjectPropertyClass(UMovieSceneObjectPropertyTrack* Track, UClass* PropertyClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieScenePropertyTrackExtensions:SetObjectPropertyClass", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieScenePropertyTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieSceneObjectPropertyTrack*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyClass, UClass*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static FName GetUniqueTrackName(UMovieScenePropertyTrack* Track)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieScenePropertyTrackExtensions:GetUniqueTrackName", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieScenePropertyTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieScenePropertyTrack*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static FString GetPropertyPath(UMovieScenePropertyTrack* Track)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieScenePropertyTrackExtensions:GetPropertyPath", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieScenePropertyTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieScenePropertyTrack*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FName GetPropertyName(UMovieScenePropertyTrack* Track)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieScenePropertyTrackExtensions:GetPropertyName", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieScenePropertyTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieScenePropertyTrack*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static UClass* GetObjectPropertyClass(UMovieSceneObjectPropertyTrack* Track)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieScenePropertyTrackExtensions:GetObjectPropertyClass", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieScenePropertyTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieSceneObjectPropertyTrack*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x8)
        }
    };


}
