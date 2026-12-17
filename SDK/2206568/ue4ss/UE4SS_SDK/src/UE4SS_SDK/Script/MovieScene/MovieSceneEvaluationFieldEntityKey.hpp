#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneEvaluationFieldEntityKey
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FMovieSceneEvaluationFieldEntityKey& operator=(const FMovieSceneEvaluationFieldEntityKey& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UObject> EntityOwner{}; // 0x0
        uint32 EntityID{}; // 0x8

        // Functions.
    };


}
