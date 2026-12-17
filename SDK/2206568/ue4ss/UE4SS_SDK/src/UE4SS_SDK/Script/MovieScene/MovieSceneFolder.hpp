#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMovieSceneFolder;
    class UMovieSceneTrack;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneFolder : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FName FolderName{}; // 0x28
        TArray<UMovieSceneFolder*> ChildFolders{}; // 0x30
        TArray<UMovieSceneTrack*> ChildMasterTracks{}; // 0x40
        TArray<FString> ChildObjectBindingStrings{}; // 0x50
        uint8 padding_1[0x10]{}; // 0x60

        // Functions.
    };


}
