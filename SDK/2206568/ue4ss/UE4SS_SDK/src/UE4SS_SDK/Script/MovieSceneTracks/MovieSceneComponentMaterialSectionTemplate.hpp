#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneParameterSectionTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneComponentMaterialSectionTemplate : public WSDK::FMovieSceneParameterSectionTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FMovieSceneComponentMaterialSectionTemplate& operator=(const FMovieSceneComponentMaterialSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 MaterialIndex{}; // 0x80
        uint8 padding_1[0x4]{}; // 0x84

        // Functions.
    };


}
