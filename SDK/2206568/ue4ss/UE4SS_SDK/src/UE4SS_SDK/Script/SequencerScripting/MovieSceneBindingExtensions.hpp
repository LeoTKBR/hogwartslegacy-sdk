#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/SequencerBindingProxy.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UMovieSceneTrack;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneBindingExtensions : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetParent(FSequencerBindingProxy& InBinding, FSequencerBindingProxy& InParentBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:SetParent", 48)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InParentBinding, FSequencerBindingProxy, 0x18)
        }
        static void SetName(FSequencerBindingProxy& InBinding, FString& InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:SetName", 40)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
        }
        static void SetDisplayName(FSequencerBindingProxy& InBinding, FText& InDisplayName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:SetDisplayName", 48)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InDisplayName, FText, 0x18)
        }
        static void RemoveTrack(FSequencerBindingProxy& InBinding, UMovieSceneTrack* TrackToRemove)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:RemoveTrack", 32)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_COPY_PROPERTY_CUSTOM(TrackToRemove, UMovieSceneTrack*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
        }
        static void Remove(FSequencerBindingProxy& InBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:Remove", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
        }
        static void MoveBindingContents(FSequencerBindingProxy& SourceBindingId, FSequencerBindingProxy& DestinationBindingId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:MoveBindingContents", 48)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SourceBindingId, FSequencerBindingProxy, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DestinationBindingId, FSequencerBindingProxy, 0x18)
        }
        static bool IsValid(FSequencerBindingProxy& InBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:IsValid", 25)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static TArray<UMovieSceneTrack*> GetTracks(FSequencerBindingProxy& InBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:GetTracks", 40)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneTrack*>, 0x18)
        }
        static UClass* GetPossessedObjectClass(FSequencerBindingProxy& InBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:GetPossessedObjectClass", 32)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x18)
        }
        static FSequencerBindingProxy GetParent(FSequencerBindingProxy& InBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:GetParent", 48)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FSequencerBindingProxy, 0x18)
        }
        static UObject* GetObjectTemplate(FSequencerBindingProxy& InBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:GetObjectTemplate", 32)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x18)
        }
        static FString GetName(FSequencerBindingProxy& InBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:GetName", 40)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static FGuid GetId(FSequencerBindingProxy& InBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:GetId", 40)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FGuid, 0x18)
        }
        static FText GetDisplayName(FSequencerBindingProxy& InBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:GetDisplayName", 48)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static TArray<FSequencerBindingProxy> GetChildPossessables(FSequencerBindingProxy& InBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:GetChildPossessables", 40)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSequencerBindingProxy>, 0x18)
        }
        static TArray<UMovieSceneTrack*> FindTracksByType(FSequencerBindingProxy& InBinding, TSubclassOf<UMovieSceneTrack> TrackType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:FindTracksByType", 48)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_COPY_PROPERTY_CUSTOM(TrackType, TSubclassOf<UMovieSceneTrack>, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneTrack*>, 0x20)
        }
        static TArray<UMovieSceneTrack*> FindTracksByExactType(FSequencerBindingProxy& InBinding, TSubclassOf<UMovieSceneTrack> TrackType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:FindTracksByExactType", 48)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_COPY_PROPERTY_CUSTOM(TrackType, TSubclassOf<UMovieSceneTrack>, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneTrack*>, 0x20)
        }
        static UMovieSceneTrack* AddTrack(FSequencerBindingProxy& InBinding, TSubclassOf<UMovieSceneTrack> TrackType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneBindingExtensions:AddTrack", 40)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneBindingExtensions")
            UE_COPY_PROPERTY_CUSTOM(TrackType, TSubclassOf<UMovieSceneTrack>, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneTrack*, 0x20)
        }
    };


}
