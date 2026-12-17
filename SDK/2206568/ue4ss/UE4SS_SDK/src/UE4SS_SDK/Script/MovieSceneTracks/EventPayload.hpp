#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneEventParameters.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEventPayload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FEventPayload& operator=(const FEventPayload& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName EventName{}; // 0x0
        FMovieSceneEventParameters Parameters{}; // 0x8

        // Functions.
    };


}
