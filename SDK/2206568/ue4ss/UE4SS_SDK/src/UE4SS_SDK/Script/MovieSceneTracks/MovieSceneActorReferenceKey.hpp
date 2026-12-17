#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectBindingID.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneActorReferenceKey
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMovieSceneActorReferenceKey& operator=(const FMovieSceneActorReferenceKey& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneObjectBindingID Object{}; // 0x0
        FName ComponentName{}; // 0x18
        FName SocketName{}; // 0x20

        // Functions.
    };


}
