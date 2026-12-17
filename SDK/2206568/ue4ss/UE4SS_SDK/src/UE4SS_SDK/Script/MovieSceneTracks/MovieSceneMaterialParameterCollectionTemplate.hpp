#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneParameterSectionTemplate.hpp>

namespace WSDK
{
    class UMaterialParameterCollection;

    // Super Size: 0x80
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneMaterialParameterCollectionTemplate : public WSDK::FMovieSceneParameterSectionTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FMovieSceneMaterialParameterCollectionTemplate& operator=(const FMovieSceneMaterialParameterCollectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialParameterCollection* MPC{}; // 0x80

        // Functions.
    };


}
