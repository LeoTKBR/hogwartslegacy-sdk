#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneMaterialTrack.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneWidgetMaterialTrack : public WSDK::UMovieSceneMaterialTrack
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xA0
        TArray<FName> BrushPropertyNamePath{}; // 0xA8
        FName TrackName{}; // 0xB8

        // Functions.
    };


}
