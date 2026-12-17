#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneParameterSectionTemplate.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneWidgetMaterialSectionTemplate : public WSDK::FMovieSceneParameterSectionTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FMovieSceneWidgetMaterialSectionTemplate& operator=(const FMovieSceneWidgetMaterialSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FName> BrushPropertyNamePath{}; // 0x80

        // Functions.
    };


}
