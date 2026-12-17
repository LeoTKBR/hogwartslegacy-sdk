#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class IMovieSceneSequenceActor;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneSequenceActorPointers
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMovieSceneSequenceActorPointers& operator=(const FMovieSceneSequenceActorPointers& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* SequenceActor{}; // 0x0
        TScriptInterface<IMovieSceneSequenceActor> SequenceActorInterface{}; // 0x8

        // Functions.
    };


}
