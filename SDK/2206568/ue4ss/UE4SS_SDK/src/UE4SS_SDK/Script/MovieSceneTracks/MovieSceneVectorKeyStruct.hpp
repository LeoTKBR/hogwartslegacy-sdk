#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneVectorKeyStructBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneVectorKeyStruct : public WSDK::FMovieSceneVectorKeyStructBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMovieSceneVectorKeyStruct& operator=(const FMovieSceneVectorKeyStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Vector{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
