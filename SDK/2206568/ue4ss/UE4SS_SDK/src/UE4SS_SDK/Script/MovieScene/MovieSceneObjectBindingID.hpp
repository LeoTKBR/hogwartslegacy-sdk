#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneObjectBindingID
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMovieSceneObjectBindingID& operator=(const FMovieSceneObjectBindingID& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGuid Guid{}; // 0x0
        int32 SequenceID{}; // 0x10
        int32 ResolveParentIndex{}; // 0x14

        // Functions.
    };


}
