#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/SequencerBindingProxy.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMovieSceneFolder;
    class UMovieSceneTrack;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneFolderExtensions : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool SetFolderName(UMovieSceneFolder* Folder, FName InFolderName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneFolderExtensions:SetFolderName", 17)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneFolderExtensions")
            UE_COPY_PROPERTY_CUSTOM(Folder, UMovieSceneFolder*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFolderName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool SetFolderColor(UMovieSceneFolder* Folder, FColor InFolderColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneFolderExtensions:SetFolderColor", 13)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneFolderExtensions")
            UE_COPY_PROPERTY_CUSTOM(Folder, UMovieSceneFolder*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InFolderColor.b, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InFolderColor.G, 0x8, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InFolderColor.R, 0x8, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InFolderColor.A, 0x8, 0x3)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool RemoveChildObjectBinding(UMovieSceneFolder* Folder, FSequencerBindingProxy InObjectBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneFolderExtensions:RemoveChildObjectBinding", 33)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneFolderExtensions")
            UE_COPY_PROPERTY_CUSTOM(Folder, UMovieSceneFolder*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGuid, InObjectBinding.BindingID, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UMovieSceneSequence*, InObjectBinding.Sequence, 0x8, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool RemoveChildMasterTrack(UMovieSceneFolder* Folder, UMovieSceneTrack* InMasterTrack)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneFolderExtensions:RemoveChildMasterTrack", 17)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneFolderExtensions")
            UE_COPY_PROPERTY_CUSTOM(Folder, UMovieSceneFolder*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMasterTrack, UMovieSceneTrack*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool RemoveChildFolder(UMovieSceneFolder* TargetFolder, UMovieSceneFolder* FolderToRemove)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneFolderExtensions:RemoveChildFolder", 17)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneFolderExtensions")
            UE_COPY_PROPERTY_CUSTOM(TargetFolder, UMovieSceneFolder*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FolderToRemove, UMovieSceneFolder*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static FName GetFolderName(UMovieSceneFolder* Folder)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneFolderExtensions:GetFolderName", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneFolderExtensions")
            UE_COPY_PROPERTY_CUSTOM(Folder, UMovieSceneFolder*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static FColor GetFolderColor(UMovieSceneFolder* Folder)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneFolderExtensions:GetFolderColor", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneFolderExtensions")
            UE_COPY_PROPERTY_CUSTOM(Folder, UMovieSceneFolder*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FColor, 0x8)
        }
        static TArray<FSequencerBindingProxy> GetChildObjectBindings(UMovieSceneFolder* Folder)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneFolderExtensions:GetChildObjectBindings", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneFolderExtensions")
            UE_COPY_PROPERTY_CUSTOM(Folder, UMovieSceneFolder*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSequencerBindingProxy>, 0x8)
        }
        static TArray<UMovieSceneTrack*> GetChildMasterTracks(UMovieSceneFolder* Folder)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneFolderExtensions:GetChildMasterTracks", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneFolderExtensions")
            UE_COPY_PROPERTY_CUSTOM(Folder, UMovieSceneFolder*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneTrack*>, 0x8)
        }
        static TArray<UMovieSceneFolder*> GetChildFolders(UMovieSceneFolder* Folder)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneFolderExtensions:GetChildFolders", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneFolderExtensions")
            UE_COPY_PROPERTY_CUSTOM(Folder, UMovieSceneFolder*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneFolder*>, 0x8)
        }
        static bool AddChildObjectBinding(UMovieSceneFolder* Folder, FSequencerBindingProxy InObjectBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneFolderExtensions:AddChildObjectBinding", 33)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneFolderExtensions")
            UE_COPY_PROPERTY_CUSTOM(Folder, UMovieSceneFolder*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGuid, InObjectBinding.BindingID, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UMovieSceneSequence*, InObjectBinding.Sequence, 0x8, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool AddChildMasterTrack(UMovieSceneFolder* Folder, UMovieSceneTrack* InMasterTrack)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneFolderExtensions:AddChildMasterTrack", 17)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneFolderExtensions")
            UE_COPY_PROPERTY_CUSTOM(Folder, UMovieSceneFolder*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMasterTrack, UMovieSceneTrack*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool AddChildFolder(UMovieSceneFolder* TargetFolder, UMovieSceneFolder* FolderToAdd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneFolderExtensions:AddChildFolder", 17)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneFolderExtensions")
            UE_COPY_PROPERTY_CUSTOM(TargetFolder, UMovieSceneFolder*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FolderToAdd, UMovieSceneFolder*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
