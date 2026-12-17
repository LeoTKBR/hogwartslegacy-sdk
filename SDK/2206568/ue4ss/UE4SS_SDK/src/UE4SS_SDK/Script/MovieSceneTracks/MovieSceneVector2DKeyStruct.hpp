#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneVectorKeyStructBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneVector2DKeyStruct : public WSDK::FMovieSceneVectorKeyStructBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMovieSceneVector2DKeyStruct& operator=(const FMovieSceneVector2DKeyStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector2D Vector{}; // 0x28

        // Functions.
    };


}
