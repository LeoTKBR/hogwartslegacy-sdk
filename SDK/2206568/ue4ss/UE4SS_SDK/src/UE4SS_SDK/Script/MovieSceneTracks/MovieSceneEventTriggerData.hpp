#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneEventPtrs.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneEventTriggerData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FMovieSceneEventTriggerData& operator=(const FMovieSceneEventTriggerData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneEventPtrs Ptrs{}; // 0x0
        FGuid ObjectBindingID{}; // 0x28
        uint8 padding_1[0x10]{}; // 0x38

        // Functions.
    };


}
