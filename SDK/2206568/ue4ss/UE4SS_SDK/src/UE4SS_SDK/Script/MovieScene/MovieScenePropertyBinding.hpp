#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieScenePropertyBinding
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FMovieScenePropertyBinding& operator=(const FMovieScenePropertyBinding& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName PropertyName{}; // 0x0
        FName PropertyPath{}; // 0x8
        bool bCanUseClassLookup{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11

        // Functions.
    };


}
