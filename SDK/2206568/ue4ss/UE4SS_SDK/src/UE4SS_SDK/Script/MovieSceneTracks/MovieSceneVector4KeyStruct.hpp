#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneVectorKeyStructBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FMovieSceneVector4KeyStruct : public WSDK::FMovieSceneVectorKeyStructBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMovieSceneVector4KeyStruct& operator=(const FMovieSceneVector4KeyStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FVector4 Vector{}; // 0x30

        // Functions.
    };


}
